/*
 * XREFs of WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C0124E70
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0017CA0 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0034480 (IppInspectLocalDatagramsOut.c)
 *     ProcessAleForTcpFastPath @ 0x1C0121758 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleCheckAndMarkTcpFlowEdgeTraversed(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(result + 20) == 131 )
  {
    result = *(unsigned int *)(result + 24);
    if ( (_DWORD)result == 14 || (_DWORD)result == 1 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 36), 0x1000u);
  }
  return result;
}
