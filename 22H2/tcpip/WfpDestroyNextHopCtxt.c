/*
 * XREFs of WfpDestroyNextHopCtxt @ 0x1C0124D3C
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C01241DC (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0124DC8 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 *     IpNlpDereferenceNextHop @ 0x1C005C7D0 (IpNlpDereferenceNextHop.c)
 */

unsigned __int64 __fastcall WfpDestroyNextHopCtxt(unsigned int a1, unsigned int ***a2)
{
  unsigned int **v2; // rbx
  unsigned int *v5; // rax

  v2 = *a2;
  IpNlpDereferenceNextHop(**a2);
  if ( *((_DWORD *)v2 + 21) )
  {
    WfpAleDecrementWaitRef((__int64)(v2[11] + 26));
  }
  else
  {
    IppDereferenceInterface(v2[17]);
    IppDereferenceInterface(v2[19]);
  }
  v5 = v2[9];
  if ( v5 )
  {
    v5[35] = a1;
    NetioDereferenceNetBufferList(v2[9], 0LL);
  }
  return WfpPoolFree((void **)a2);
}
