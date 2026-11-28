/*
 * XREFs of sub_180475530 @ 0x180475530
 * Callers:
 *     sub_180474EE8 @ 0x180474EE8 (sub_180474EE8.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

signed int __fastcall sub_180475530(_BYTE *a1)
{
  signed int result; // eax
  __int128 pvParam; // [rsp+20h] [rbp-28h] BYREF

  pvParam = 0LL;
  LODWORD(pvParam) = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
  {
    result = 0;
  }
  else
  {
    result = sub_1800B4744();
    if ( result < 0 )
      return result;
  }
  *a1 = BYTE4(pvParam) & 1;
  return result;
}
