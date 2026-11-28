/*
 * XREFs of PktMonClientComponentUnregister @ 0x1C01B3D88
 * Callers:
 *     FlPktMonRegisterInterface @ 0x1C019E474 (FlPktMonRegisterInterface.c)
 *     FlUnbindAdapter @ 0x1C019E7D0 (FlUnbindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PktMonClientComponentUnregister(_QWORD *a1)
{
  if ( *a1 )
  {
    if ( ExAcquireRundownProtectionCacheAware(RunRef) )
    {
      (*((void (__fastcall **)(PVOID, _QWORD))*(&ProviderBindingContext + 1) + 2))(ProviderBindingContext, *a1);
      ExReleaseRundownProtectionCacheAware(RunRef);
    }
    *(_OWORD *)a1 = 0LL;
  }
}
