/*
 * XREFs of sub_18003602C @ 0x18003602C
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_180036138 @ 0x180036138 (sub_180036138.c)
 *     sub_180037900 @ 0x180037900 (sub_180037900.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __fastcall sub_18003602C(__int64 a1, WPARAM a2, LPARAM a3)
{
  int pvAttribute; // [rsp+20h] [rbp-28h] BYREF

  pvAttribute = 1;
  DwmSetWindowAttribute(*(HWND *)(a1 + 136), 0xCu, &pvAttribute, 4u);
  sub_180037900(a1 + 64, 0LL, 8LL);
  sub_180036138(a1);
  return PostMessageW(*(HWND *)(a1 + 224), 0x574u, a2, a3);
}
