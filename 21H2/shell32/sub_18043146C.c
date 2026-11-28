/*
 * XREFs of sub_18043146C @ 0x18043146C
 * Callers:
 *     sub_180431604 @ 0x180431604 (sub_180431604.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180431520 @ 0x180431520 (sub_180431520.c)
 */

__int64 __fastcall sub_18043146C(__int64 a1, UINT a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-448h] BYREF
  WCHAR v9[264]; // [rsp+230h] [rbp-238h] BYREF

  v6 = -2147467259;
  if ( LoadStringW(hInstance, a2, Buffer, 260) && LoadStringW(hInstance, 0x7AE9u, v9, 260) )
    return (unsigned int)sub_180431520(v9, Buffer, a3, a4);
  return v6;
}
