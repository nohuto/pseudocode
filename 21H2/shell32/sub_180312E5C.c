/*
 * XREFs of sub_180312E5C @ 0x180312E5C
 * Callers:
 *     sub_180311270 @ 0x180311270 (sub_180311270.c)
 *     sub_180314B20 @ 0x180314B20 (sub_180314B20.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180312E5C(char **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  __int64 v6; // [rsp+20h] [rbp-A8h]
  WCHAR Buffer[64]; // [rsp+30h] [rbp-98h] BYREF

  LoadStringW(hInstance, 0x30CAu, Buffer, 64);
  v4 = -1LL;
  do
    ++v4;
  while ( Buffer[v4] );
  return sub_180086AE0(v3, v2, Buffer, v4, v6, a1);
}
