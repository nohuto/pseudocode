/*
 * XREFs of sub_18049EFC0 @ 0x18049EFC0
 * Callers:
 *     sub_18049E9A8 @ 0x18049E9A8 (sub_18049E9A8.c)
 * Callees:
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049F060 @ 0x18049F060 (sub_18049F060.c)
 *     sub_18049FDD0 @ 0x18049FDD0 (sub_18049FDD0.c)
 *     sub_1804A072C @ 0x1804A072C (sub_1804A072C.c)
 */

__int64 __fastcall sub_18049EFC0(__int64 a1)
{
  __int64 v2; // rcx
  LPVOID *v3; // rcx
  __int64 v4; // rcx

  sub_18006A938((HWND *)(a1 + 24));
  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
    sub_180074B58(v2, (__int64)sub_1804A0E60, 0LL);
  sub_18049FDD0(a1 + 88);
  sub_18049FDD0(a1 + 120);
  v3 = *(LPVOID **)(a1 + 200);
  if ( v3 )
  {
    sub_1800C5110(v3);
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  sub_18049F060(a1 + 176);
  sub_1804A072C(a1);
  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return 0LL;
}
