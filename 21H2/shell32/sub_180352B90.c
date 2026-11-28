/*
 * XREFs of sub_180352B90 @ 0x180352B90
 * Callers:
 *     sub_180355E80 @ 0x180355E80 (sub_180355E80.c)
 *     sub_180356AA4 @ 0x180356AA4 (sub_180356AA4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180352B90(__int64 a1, LPARAM a2)
{
  HWND v2; // rcx
  int v3; // ecx
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(HWND *)(a1 + 352);
  lParam = a2;
  v3 = SendMessageW(v2, 0xD7u, 0LL, (LPARAM)&lParam) - 1;
  result = 0LL;
  if ( v3 >= 0 )
    return (unsigned int)v3;
  return result;
}
