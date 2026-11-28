/*
 * XREFs of IppInspectAcquireNexthopInterface @ 0x1C0086514
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C0057EF0 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C00860B0 (WfpAleStreamLayerChanged.c)
 * Callees:
 *     IpNlpDereferenceNextHop @ 0x1C006B500 (IpNlpDereferenceNextHop.c)
 *     IpNlpGetNextHopFromPath @ 0x1C007C0A0 (IpNlpGetNextHopFromPath.c)
 */

__int64 __fastcall IppInspectAcquireNexthopInterface(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 NextHopFromPath; // rax

  v3 = 0LL;
  NextHopFromPath = IpNlpGetNextHopFromPath(a1);
  if ( NextHopFromPath )
  {
    v3 = *(_QWORD *)(NextHopFromPath + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 152));
    if ( a2 )
      *a2 = NextHopFromPath;
    else
      IpNlpDereferenceNextHop((unsigned int *)NextHopFromPath);
  }
  return v3;
}
