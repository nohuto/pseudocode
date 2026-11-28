/*
 * XREFs of QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0141E90
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C002B524 (QimInspectBindEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00484F0 (IppInspectLocalDatagramsOut.c)
 *     TcpContinueCreateAndConnect @ 0x1C00603F4 (TcpContinueCreateAndConnect.c)
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0142270 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C0142458 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C014254C (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall QimCaptureSecurityInfoFromAleEndpoint(__int64 a1, _QWORD *a2, __int64 *a3, _QWORD *a4)
{
  __int64 result; // rax
  bool v9; // zf

  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    InitializeEndpointContextFromParentContext(a1);
  *a2 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 496) + 200LL) + 8LL);
  result = *(_QWORD *)(a1 + 488) + 8LL;
  v9 = (*(_DWORD *)(a1 + 656) & 0x40000000) == 0;
  *a3 = result;
  if ( !v9 )
  {
    result = a1 + 672;
    *a4 = a1 + 672;
  }
  return result;
}
