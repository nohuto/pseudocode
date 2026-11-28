/*
 * XREFs of sub_1800840D4 @ 0x1800840D4
 * Callers:
 *     sub_180069FC4 @ 0x180069FC4 (sub_180069FC4.c)
 *     sub_180083CBC @ 0x180083CBC (sub_180083CBC.c)
 *     sub_1804D2290 @ 0x1804D2290 (sub_1804D2290.c)
 *     sub_1804D29D8 @ 0x1804D29D8 (sub_1804D29D8.c)
 *     sub_18059A0BC @ 0x18059A0BC (sub_18059A0BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1800840D4()
{
  unsigned int v0; // ebx
  int pvParam; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+24h] [rbp-24h]
  int v4; // [rsp+2Ch] [rbp-1Ch]

  v0 = 0;
  v3 = 0LL;
  v4 = 0;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    return v3 & 1;
  return v0;
}
