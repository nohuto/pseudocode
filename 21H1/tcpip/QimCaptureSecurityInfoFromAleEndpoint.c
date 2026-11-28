/*
 * XREFs of QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0142124
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C0034480 (IppInspectLocalDatagramsOut.c)
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 *     TcpContinueCreateAndConnect @ 0x1C0059094 (TcpContinueCreateAndConnect.c)
 *     QimInspectBindEndpoint @ 0x1C0066B9C (QimInspectBindEndpoint.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0142504 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C01426EC (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C01427E0 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00469E0 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall QimCaptureSecurityInfoFromAleEndpoint(__int64 a1, _QWORD *a2, __int64 *a3, _QWORD *a4)
{
  __int64 result; // rax
  bool v9; // zf

  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    InitializeEndpointContextFromParentContext(a1);
  *a2 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 496) + 144LL) + 8LL);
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
