/*
 * XREFs of sub_1801022C4 @ 0x1801022C4
 * Callers:
 *     sub_180102290 @ 0x180102290 (sub_180102290.c)
 *     sub_18042D690 @ 0x18042D690 (sub_18042D690.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180102460 @ 0x180102460 (sub_180102460.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1801022C4(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  *(_QWORD *)a1 = &off_1805AD178;
  *(_QWORD *)(a1 + 200) = off_1805AD160;
  *(_QWORD *)(a1 + 208) = off_1805AD138;
  *(_QWORD *)(a1 + 224) = off_1805AD100;
  *(_QWORD *)(a1 + 232) = off_1805AD0C8;
  sub_180102460();
  v2 = *(_QWORD *)(a1 + 360);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 144) = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 360) + 32LL))(*(_QWORD *)(a1 + 360), 0LL);
    sub_180034C40((__int64 *)(a1 + 360));
  }
  sub_180035558((__int64 *)(a1 + 272));
  sub_180034C40((__int64 *)(a1 + 296));
  sub_180035558((__int64 *)(a1 + 352));
  sub_180035558((__int64 *)(a1 + 288));
  if ( *(_DWORD *)(a1 + 336) )
  {
    v3 = *(_QWORD *)(a1 + 320);
    if ( v3 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
        v3,
        L"PreviewMetadataInner",
        0LL,
        1LL);
  }
  sub_180034C18((__int64 *)(a1 + 320));
  sub_180035558((__int64 *)(a1 + 240));
  sub_1800F0414((DirectUI::Element *)a1);
}
