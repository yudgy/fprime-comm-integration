// ======================================================================
// \title  CommAdapter.cpp
// \author pi
// \brief  cpp file for CommAdapter component implementation class
// ======================================================================

#include <Fw/Logger/Logger.hpp>
#include "LedBlinker/Components/CommAdapter/CommAdapter.hpp"

namespace LedBlinker {

// ----------------------------------------------------------------------
// Component construction and destruction
// ----------------------------------------------------------------------

CommAdapter ::CommAdapter(const char* const compName) : CommAdapterComponentBase(compName) {}

CommAdapter ::~CommAdapter() {}

// ----------------------------------------------------------------------
// Handler implementations for typed input ports
// ----------------------------------------------------------------------

void CommAdapter ::dataIn_handler(FwIndexType portNum, Fw::Buffer& data, const ComCfg::FrameContext& context) {
    Fw::Logger::log("dataIn");
}

void CommAdapter ::dataReturnIn_handler(FwIndexType portNum, Fw::Buffer& data, const ComCfg::FrameContext& context) {
    Fw::Logger::log("dataReturnIn");

    // TODO
}

void CommAdapter ::drvConnected_handler(FwIndexType portNum) {
    Fw::Logger::log("drvConnected_handler\n");
    // TODO
}

void CommAdapter ::drvReceiveIn_handler(FwIndexType portNum, Fw::Buffer& buffer, const Drv::ByteStreamStatus& status) {
    Fw::Logger::log("drvReceiveIn");
     if (status != Drv::ByteStreamStatus::OP_OK) {
        // Receive failed - return buffer without processing
        this->drvReceiveReturnOut_out(0, buffer);
    } else {
        // Receive successful - forward data with empty context
        ComCfg::FrameContext emptyContext;  // ComStub knows nothing about the received bytes, empty context
        this->dataOut_out(0, buffer, emptyContext);
    }
    // TODO
}

}  // namespace LedBlinker
