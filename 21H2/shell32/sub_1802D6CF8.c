/*
 * XREFs of sub_1802D6CF8 @ 0x1802D6CF8
 * Callers:
 *     sub_1802D6630 @ 0x1802D6630 (sub_1802D6630.c)
 * Callees:
 *     sub_18002BDA0 @ 0x18002BDA0 (sub_18002BDA0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EEF78 @ 0x1801EEF78 (sub_1801EEF78.c)
 *     sub_1802D6BB8 @ 0x1802D6BB8 (sub_1802D6BB8.c)
 *     sub_1802D6E44 @ 0x1802D6E44 (sub_1802D6E44.c)
 *     sub_1802D6EDC @ 0x1802D6EDC (sub_1802D6EDC.c)
 *     sub_1802D6FEC @ 0x1802D6FEC (sub_1802D6FEC.c)
 *     sub_1802D7194 @ 0x1802D7194 (sub_1802D7194.c)
 *     sub_1802D7220 @ 0x1802D7220 (sub_1802D7220.c)
 *     sub_1802D74E0 @ 0x1802D74E0 (sub_1802D74E0.c)
 */

// Hidden C++ exception states: #wind=1
HCURSOR __fastcall sub_1802D6CF8(__int64 a1)
{
  HCURSOR CursorW; // rax
  HCURSOR v3; // rsi
  _QWORD *v4; // rax
  HWND v5; // rdi
  _QWORD *v7; // [rsp+20h] [rbp-18h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v3 = SetCursor(CursorW);
  v4 = sub_1800B8AC0(8uLL);
  v7 = v4;
  if ( v4 )
    v4 = sub_18002BDA0(v4);
  *(_QWORD *)(a1 + 104) = v4;
  sub_1802D6BB8((_QWORD *)a1);
  *(_DWORD *)(a1 + 136) = 0;
  sub_1802D6EDC(a1);
  v5 = *(HWND *)(a1 + 128);
  if ( (***(int (__fastcall ****)(_QWORD, WPARAM *))(a1 + 112))(*(_QWORD *)(a1 + 112), (WPARAM *)&v7) >= 0 )
    sub_1801EEF78(v5, 14400, (WPARAM)v7);
  sub_1802D7220(*(HWND *)(a1 + 128));
  sub_1802D74E0(*(HWND *)(a1 + 128));
  sub_1802D7194(*(HWND *)(a1 + 128));
  sub_1802D6FEC(*(HWND *)(a1 + 128));
  sub_1802D6E44(a1);
  return SetCursor(v3);
}
