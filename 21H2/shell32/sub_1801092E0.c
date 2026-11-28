/*
 * XREFs of sub_1801092E0 @ 0x1801092E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801092E0(unsigned __int64 a1)
{
  __int64 v2; // rcx

  DirectUI::Element::RemoveListener(
    (DirectUI::Element *)a1,
    (struct DirectUI::IElementListener *)((a1 + 328) & ((unsigned __int128)-(__int128)a1 >> 64)));
  *(_BYTE *)(a1 + 344) = 1;
  v2 = *(_QWORD *)(a1 + 336);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  sub_180034C40((__int64 *)(a1 + 336));
  sub_180034C40((__int64 *)(a1 + 352));
  return sub_180109360(a1);
}
