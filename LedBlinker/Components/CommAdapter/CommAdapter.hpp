// ======================================================================
// \title  CommAdapter.hpp
// \author pi
// \brief  hpp file for CommAdapter component implementation class
// ======================================================================

#ifndef LedBlinker_CommAdapter_HPP
#define LedBlinker_CommAdapter_HPP

#include "LedBlinker/Components/CommAdapter/CommAdapterComponentAc.hpp"

namespace LedBlinker {

class CommAdapter final : public CommAdapterComponentBase {
  public:
    // ----------------------------------------------------------------------
    // Component construction and destruction
    // ----------------------------------------------------------------------

    //! Construct CommAdapter object
    CommAdapter(const char* const compName  //!< The component name
    );

    //! Destroy CommAdapter object
    ~CommAdapter();

  private:
    // ----------------------------------------------------------------------
    // Handler implementations for typed input ports
    // ----------------------------------------------------------------------

    //! Handler implementation for dataIn
    //!
    //! Data to be sent on the wire (coming in to the component)
    void dataIn_handler(FwIndexType portNum,  //!< The port number
                        Fw::Buffer& data,
                        const ComCfg::FrameContext& context) override;

    //! Handler implementation for dataReturnIn
    //!
    //! Port receiving back ownership of buffer sent out on dataOut
    void dataReturnIn_handler(FwIndexType portNum,  //!< The port number
                              Fw::Buffer& data,
                              const ComCfg::FrameContext& context) override;

    //! Handler implementation for drvConnected
    //!
    //! Ready signal when driver is connected
    void drvConnected_handler(FwIndexType portNum  //!< The port number
                              ) override;

    //! Handler implementation for drvReceiveIn
    //!
    //! Receive (read) data from driver. This gets forwarded to dataOut
    void drvReceiveIn_handler(FwIndexType portNum,  //!< The port number
                              Fw::Buffer& buffer,
                              const Drv::ByteStreamStatus& status) override;
};

}  // namespace LedBlinker

#endif
