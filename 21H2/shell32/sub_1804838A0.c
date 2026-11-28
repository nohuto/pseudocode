/*
 * XREFs of sub_1804838A0 @ 0x1804838A0
 * Callers:
 *     sub_180482E44 @ 0x180482E44 (sub_180482E44.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C3EBC @ 0x1803C3EBC (sub_1803C3EBC.c)
 *     sub_1804811F4 @ 0x1804811F4 (sub_1804811F4.c)
 */

__int64 __fastcall sub_1804838A0(__int64 a1, int a2, __int64 a3, __int64 *a4, __int64 *a5)
{
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+24h] [rbp-24h]
  __int64 v8; // [rsp+2Ch] [rbp-1Ch]

  if ( !a2 )
    return sub_1803C3EBC(a3, (__int64)a4, *(_QWORD *)(a1 + 128), (__int64)a5);
  v7 = *a5;
  v8 = *a4;
  v6 = 2;
  return sub_1804811F4(a1, &v6);
}
