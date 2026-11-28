/*
 * XREFs of sub_180481248 @ 0x180481248
 * Callers:
 *     sub_180482AC4 @ 0x180482AC4 (sub_180482AC4.c)
 *     sub_180482E44 @ 0x180482E44 (sub_180482E44.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B45C8 @ 0x1802B45C8 (sub_1802B45C8.c)
 *     sub_1803C3DB8 @ 0x1803C3DB8 (sub_1803C3DB8.c)
 *     sub_18045AA14 @ 0x18045AA14 (sub_18045AA14.c)
 *     sub_1804811F4 @ 0x1804811F4 (sub_1804811F4.c)
 */

__int64 __fastcall sub_180481248(__int64 *a1, int a2, __int64 *a3, __int64 *a4, int a5, int a6)
{
  __int64 v8; // r8
  __int64 result; // rax
  int v10; // edx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+2Ch] [rbp-2Ch]

  if ( !a2 )
    return sub_1803C3DB8(a3, (__int64)a4, a1[16], (__int64)&v11);
  v8 = a1[15];
  if ( a3 == (__int64 *)v8 )
  {
    v11 = *a4;
  }
  else
  {
    result = sub_1803C3DB8(a3, (__int64)a4, v8, (__int64)&v11);
    if ( (int)result < 0 )
      return result;
  }
  if ( (sub_18045AA14(a1[15], (__int64)&v11) & 2) != 0 )
    return sub_1802B45C8(a1 + 14, &v11, 0LL);
  v10 = a6;
  if ( a6 == -1 )
    v10 = 0x7FFFFFFF;
  if ( (unsigned int)sub_180043CB0(a1[13], v10, &v11) == -1 )
    return 2147942414LL;
  v12 = 0;
  v13 = v11;
  return sub_1804811F4((__int64)a1, &v12);
}
