/*
 * XREFs of sub_18036FA30 @ 0x18036FA30
 * Callers:
 *     sub_18036B320 @ 0x18036B320 (sub_18036B320.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180373224 @ 0x180373224 (sub_180373224.c)
 */

__int64 __fastcall sub_18036FA30(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  LPVOID *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-248h]
  WCHAR v9[272]; // [rsp+30h] [rbp-238h] BYREF

  result = sub_180373224(a2, v9, 272LL);
  if ( (int)result >= 0 )
  {
    v4 = (LPVOID *)(a1 + 40);
    CoTaskMemFree(*v4);
    v7 = -1LL;
    do
      ++v7;
    while ( v9[v7] );
    return sub_180086AE0(v6, v5, v9, v7, v8, (char **)v4);
  }
  return result;
}
