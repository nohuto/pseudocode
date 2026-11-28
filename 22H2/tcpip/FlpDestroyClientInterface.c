/*
 * XREFs of FlpDestroyClientInterface @ 0x1C0002038
 * Callers:
 *     FlDeleteInterfaceComplete @ 0x1C0001FF0 (FlDeleteInterfaceComplete.c)
 *     FlPnpEvent @ 0x1C008F070 (FlPnpEvent.c)
 *     FlStatus @ 0x1C008F260 (FlStatus.c)
 *     FlBindAdapter @ 0x1C019C540 (FlBindAdapter.c)
 *     FlUnbindAdapter @ 0x1C019CE50 (FlUnbindAdapter.c)
 *     FlpAddInterfaceComplete @ 0x1C019D28C (FlpAddInterfaceComplete.c)
 *     FlpDeleteInterface @ 0x1C019E5A0 (FlpDeleteInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A33D8 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C000208C (FlpDestroyInterface.c)
 */

void __fastcall FlpDestroyClientInterface(_QWORD *P)
{
  volatile signed __int32 *v2; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx

  v2 = (volatile signed __int32 *)P[5];
  if ( _InterlockedExchangeAdd(v2 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)v2);
  v3 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)P[4];
  if ( v3 )
    ExFreeCacheAwareRundownProtection(v3);
  ExFreePoolWithTag(P, 0);
}
