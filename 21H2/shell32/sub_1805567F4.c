/*
 * XREFs of sub_1805567F4 @ 0x1805567F4
 * Callers:
 *     sub_180554070 @ 0x180554070 (sub_180554070.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180538BF8 @ 0x180538BF8 (sub_180538BF8.c)
 *     sub_180562F7C @ 0x180562F7C (sub_180562F7C.c)
 */

__int64 __fastcall sub_1805567F4(__int64 a1, __int64 a2)
{
  int v3; // edx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  v3 = sub_180562F7C(a1 + 104, a2, 0LL, &v5, 0LL);
  if ( v3 >= 0 )
  {
    GetClientRect(*(HWND *)(a1 + 344), &Rect);
    return sub_180538BF8(*(HWND *)(a1 + 344), &Rect, v5) != 0;
  }
  return (unsigned int)v3;
}
