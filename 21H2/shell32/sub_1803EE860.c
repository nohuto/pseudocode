/*
 * XREFs of sub_1803EE860 @ 0x1803EE860
 * Callers:
 *     sub_18015B410 @ 0x18015B410 (sub_18015B410.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803EEC10 @ 0x1803EEC10 (sub_1803EEC10.c)
 *     sub_18042AFF4 @ 0x18042AFF4 (sub_18042AFF4.c)
 *     sub_18042B0A8 @ 0x18042B0A8 (sub_18042B0A8.c)
 */

__int64 __fastcall sub_1803EE860(__int64 a1, __int64 a2, tagRECT *a3, const RECT *a4)
{
  _DWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-30h] BYREF

  sub_1803EEC10(a1, 1, 0, 0, (__int64)v8);
  rcDst = *a4;
  UnionRect(&rcDst, a3, a4);
  sub_18042AFF4(*(unsigned int *)(a1 + 184), v8[0], v8[1], a3);
  sub_18042B0A8(a3);
  return 0LL;
}
