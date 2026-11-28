/*
 * XREFs of sub_180324750 @ 0x180324750
 * Callers:
 *     sub_180324B60 @ 0x180324B60 (sub_180324B60.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180324B9C @ 0x180324B9C (sub_180324B9C.c)
 *     sub_18032CA34 @ 0x18032CA34 (sub_18032CA34.c)
 *     sub_180476274 @ 0x180476274 (sub_180476274.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180324750(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rbx
  unsigned __int64 i; // rbx
  __int64 v8; // rcx

  *(_QWORD *)a1 = off_1805DEBE8;
  *(_QWORD *)(a1 + 16) = off_1805DEBD0;
  *(_QWORD *)(a1 + 24) = off_1805DEA70;
  *(_QWORD *)(a1 + 32) = off_1805DEA50;
  *(_QWORD *)(a1 + 40) = off_1805DEA28;
  *(_QWORD *)(a1 + 48) = off_1805DE9F8;
  *(_QWORD *)(a1 + 56) = off_1805DE958;
  v2 = *(DirectUI::Element **)(a1 + 152);
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 0);
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v3 = *(void **)(a1 + 552);
  if ( v3 )
  {
    sub_18011498C(v3);
    *(_QWORD *)(a1 + 552) = 0LL;
  }
  v4 = *(void **)(a1 + 176);
  if ( v4 )
  {
    sub_180324B9C(v4);
    *(_QWORD *)(a1 + 176) = 0LL;
  }
  v5 = *(void **)(a1 + 184);
  if ( v5 )
  {
    sub_18011498C(v5);
    *(_QWORD *)(a1 + 184) = 0LL;
  }
  v6 = *(void **)(a1 + 528);
  if ( v6 )
  {
    sub_180476274(*(_QWORD *)(a1 + 528));
    sub_18011498C(v6);
    *(_QWORD *)(a1 + 528) = 0LL;
  }
  sub_180006170((__int64 *)(a1 + 496));
  sub_180006170((__int64 *)(a1 + 488));
  sub_180006170((__int64 *)(a1 + 480));
  sub_1800056F0((__int64 *)(a1 + 424));
  *(_QWORD *)(a1 + 392) = &off_1805CB778;
  sub_18032CA34();
  CoTaskMemFree(*(LPVOID *)(a1 + 384));
  for ( i = 0LL; i < *(_QWORD *)(a1 + 112); ++i )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8 * i);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  sub_180038654(a1 + 104);
  sub_180038654(a1 + 104);
  sub_1800056F0((__int64 *)(a1 + 88));
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 8));
}
