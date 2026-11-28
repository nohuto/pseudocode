/*
 * XREFs of PciEarlyRestoreResources @ 0x1C0017430
 * Callers:
 *     <none>
 * Callees:
 *     PciEnableDisableWppTracing @ 0x1C0011E3C (PciEnableDisableWppTracing.c)
 *     PciEarlyRestoreResourcesInternal @ 0x1C0017488 (PciEarlyRestoreResourcesInternal.c)
 */

void __fastcall PciEarlyRestoreResources(int a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( a1 > 2 )
  {
    if ( a1 == 5 )
      PciEnableDisableWppTracing(0);
    v3 = 3LL;
    if ( a1 != 5 )
      v3 = 1LL;
    LOBYTE(a2) = 1;
    PciEarlyRestoreResourcesInternal(v3, a2);
    if ( a1 == 5 )
      PciEnableDisableWppTracing(1);
  }
}
