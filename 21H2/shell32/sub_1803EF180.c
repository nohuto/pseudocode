/*
 * XREFs of sub_1803EF180 @ 0x1803EF180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803EF180(__int64 a1, IUnknown *a2)
{
  sub_180034C18((__int64 *)(a1 + 40));
  sub_180035558((__int64 *)(a1 + 48));
  if ( a2 )
  {
    ((void (__fastcall *)(IUnknown *, void *, __int64))a2->lpVtbl->QueryInterface)(a2, &unk_180662DB0, a1 + 48);
    IUnknown_Set((IUnknown **)(a1 + 40), a2);
  }
  return 0LL;
}
