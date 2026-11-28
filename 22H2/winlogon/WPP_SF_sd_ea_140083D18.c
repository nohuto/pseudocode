/*
 * XREFs of WPP_SF_sd @ 0x140083D18
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140006E1C (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sd(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids,
           83LL,
           "CSession::QueryRemoteSessionType");
}
