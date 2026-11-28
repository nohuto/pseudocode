/*
 * XREFs of sub_1804A90FC @ 0x1804A90FC
 * Callers:
 *     sub_1804A94EC @ 0x1804A94EC (sub_1804A94EC.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804A90FC(__int64 a1, const WCHAR *a2, __int64 *a3)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v4 = SHCreateItemFromParsingName(a2, 0LL, &riid, (void **)&v7);
  if ( v4 >= 0 )
  {
    v4 = sub_1800FE694(a3, v7);
    v5 = v7;
    if ( v4 >= 0 )
      v5 = 0LL;
    v7 = v5;
  }
  sub_180006170(&v7);
  return (unsigned int)v4;
}
