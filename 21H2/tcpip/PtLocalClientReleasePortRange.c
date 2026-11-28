/*
 * XREFs of PtLocalClientReleasePortRange @ 0x1C01B4EE4
 * Callers:
 *     PtClientReleasePortRange @ 0x1C01B47BC (PtClientReleasePortRange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PtLocalClientReleasePortRange(__int64 a1)
{
  unsigned int v3; // ebx

  if ( !ExAcquireRundownProtection(&stru_1C020BD40) )
    return 0LL;
  v3 = (*((__int64 (__fastcall **)(PVOID, __int64))ProviderDispatch + 2))(NmrBindingHandle, a1);
  ExReleaseRundownProtection(&stru_1C020BD40);
  return v3;
}
