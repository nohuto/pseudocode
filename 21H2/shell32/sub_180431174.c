/*
 * XREFs of sub_180431174 @ 0x180431174
 * Callers:
 *     sub_1804313F0 @ 0x1804313F0 (sub_1804313F0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180431174(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)a1 = &off_1805B1D98;
  *(_QWORD *)(a1 + 200) = off_1805AD160;
  *(_QWORD *)(a1 + 208) = off_1805AD138;
  *(_QWORD *)(a1 + 224) = off_1805B1D60;
  *(_QWORD *)(a1 + 232) = off_1805B1D28;
  v2 = *(_QWORD *)(a1 + 312);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 136) = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 312) + 32LL))(*(_QWORD *)(a1 + 312), 0LL);
    v3 = *(_QWORD *)(a1 + 312);
    *(_QWORD *)(a1 + 312) = 0LL;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  sub_180035558((__int64 *)(a1 + 264));
  sub_180034C40((__int64 *)(a1 + 288));
  sub_180035558((__int64 *)(a1 + 304));
  sub_180035558((__int64 *)(a1 + 280));
  if ( *(_BYTE *)(a1 + 249) )
  {
    v4 = *(_QWORD *)(a1 + 240);
    if ( v4 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v4 + 24LL))(
        v4,
        L"PreviewTitleAreaWorkItem",
        0LL,
        1LL);
  }
  sub_180034C18((__int64 *)(a1 + 240));
  sub_1800F0414((DirectUI::Element *)a1);
}
