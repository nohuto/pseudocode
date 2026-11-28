/*
 * XREFs of TcpQueryTimerTcb @ 0x1C0001EB0
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000B190 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbSetReassembly @ 0x1C000EC2C (TcpTcbSetReassembly.c)
 *     TcpTcbSend @ 0x1C0053EC0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C01032C4 (TcpDisconnectTimeout.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0116260 (TcpTcbReassemblyRateTimeout.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011778C (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpQueryTimerTcb(__int64 a1, char a2, int a3)
{
  int v3; // eax
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 4LL * (a2 & 0x7F) + 1052);
  if ( !v3 )
    return 0xFFFFFFFFLL;
  result = (unsigned int)(v3 - a3);
  if ( (int)result < 0 )
    return 0LL;
  return result;
}
