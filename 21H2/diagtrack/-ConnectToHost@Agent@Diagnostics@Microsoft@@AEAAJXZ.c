/*
 * XREFs of ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801A96FC
 * Callers:
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AA52C (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AB414 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801A92AC (--1-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ??4?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801A942C (--4-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x1801DA4A0 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z.c)
 *     ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x1801DAA74 (-Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::ConnectToHost(Microsoft::Diagnostics::Agent *this)
{
  int v2; // eax
  const char *v3; // r9
  unsigned int v4; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::Diagnostics::AgentTransport *v7; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    v7 = (Microsoft::Diagnostics::AgentTransport *)operator new(0x160uLL);
    v7 = (Microsoft::Diagnostics::AgentTransport *)Microsoft::Diagnostics::AgentTransport::AgentTransport(v7, this);
    std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::operator=(
      (Microsoft::Diagnostics::AgentTransport **)this + 21,
      &v7);
    std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::~unique_ptr<Microsoft::Diagnostics::AgentTransport>(&v7);
    v2 = Microsoft::Diagnostics::AgentTransport::Connect(
           *((Microsoft::Diagnostics::AgentTransport **)this + 21),
           (const struct _GUID *)((char *)this + 116));
    v4 = v2;
    if ( v2 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v2);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x112,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           v3);
  }
  return result;
}
