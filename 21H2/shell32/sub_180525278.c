/*
 * XREFs of sub_180525278 @ 0x180525278
 * Callers:
 *     sub_180525400 @ 0x180525400 (sub_180525400.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18032BF10 @ 0x18032BF10 (sub_18032BF10.c)
 *     sub_180524D94 @ 0x180524D94 (sub_180524D94.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180525278(__int64 *a1)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned __int64 i; // rsi
  __int64 v6; // rcx

  *a1 = (__int64)off_1805F2610;
  a1[1] = (__int64)off_1805F25F0;
  a1[2] = (__int64)off_1805F26A8;
  a1[3] = (__int64)off_1805F2678;
  v2 = (HWND)a1[37];
  if ( v2 )
    DestroyWindow(v2);
  sub_18032BF10((__int64)(a1 + 54));
  sub_18032BF10((__int64)(a1 + 48));
  sub_18032BF10((__int64)(a1 + 42));
  sub_180006170(a1 + 39);
  sub_180006170(a1 + 38);
  sub_180055200((__int64)(a1 + 34));
  sub_180055200((__int64)(a1 + 31));
  sub_180524D94((__int64)(a1 + 25));
  sub_180055200((__int64)(a1 + 21));
  sub_180055200((__int64)(a1 + 18));
  sub_180055200((__int64)(a1 + 15));
  v3 = a1[14];
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = a1[13];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  for ( i = 0LL; i < a1[9]; ++i )
  {
    v6 = *(_QWORD *)(a1[8] + 8 * i);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  sub_180038654((__int64)(a1 + 8));
  sub_180038654((__int64)(a1 + 8));
  sub_1800056F0(a1 + 6);
  a1[3] = (__int64)&off_1805C0928;
  return sub_180034C18(a1 + 4);
}
