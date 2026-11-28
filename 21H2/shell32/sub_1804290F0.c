/*
 * XREFs of sub_1804290F0 @ 0x1804290F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804290F0(__int64 a1, IUnknown *a2)
{
  sub_180035558((__int64 *)(a1 + 80));
  if ( a2 )
    ((void (__fastcall *)(IUnknown *, void *, __int64))a2->lpVtbl->QueryInterface)(a2, &unk_180662DB0, a1 + 80);
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}
