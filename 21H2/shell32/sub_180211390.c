/*
 * XREFs of sub_180211390 @ 0x180211390
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180211060 @ 0x180211060 (sub_180211060.c)
 */

__int64 __fastcall sub_180211390(__int64 a1)
{
  IUnknown *v2; // rcx
  __int64 v3; // rcx

  sub_180211060(a1);
  v2 = *(IUnknown **)(a1 + 768);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    sub_180034C40((__int64 *)(a1 + 768));
  }
  v3 = *(_QWORD *)(a1 + 680);
  *(_QWORD *)(a1 + 680) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 0LL;
}
