/*
 * XREFs of sub_18042AB00 @ 0x18042AB00
 * Callers:
 *     sub_1801E6CC0 @ 0x1801E6CC0 (sub_1801E6CC0.c)
 *     sub_18033CA60 @ 0x18033CA60 (sub_18033CA60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804295A4 @ 0x1804295A4 (sub_1804295A4.c)
 *     sub_1804297A0 @ 0x1804297A0 (sub_1804297A0.c)
 */

__int64 __fastcall sub_18042AB00(__int64 a1, HWND a2, __int64 a3, tagRECT *a4)
{
  __m128i v8; // [rsp+20h] [rbp-38h] BYREF

  GetClientRect(a2, a4);
  sub_1804295A4(a1, &v8, a3, *(_DWORD *)(a1 + 204));
  return sub_1804297A0(&v8, (__m128i *)a4);
}
