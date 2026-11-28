/*
 * XREFs of sub_1801EEF10 @ 0x1801EEF10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EEF10(IUnknown *a1)
{
  IUnknown_SetSite(a1, 0LL);
  ((void (__fastcall *)(IUnknown *))a1->lpVtbl->Release)(a1);
  return 1LL;
}
