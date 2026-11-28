/*
 * XREFs of sub_18028AD8C @ 0x18028AD8C
 * Callers:
 *     sub_18022A808 @ 0x18022A808 (sub_18022A808.c)
 *     sub_18022BDC4 @ 0x18022BDC4 (sub_18022BDC4.c)
 *     sub_180312C04 @ 0x180312C04 (sub_180312C04.c)
 *     sub_1804D98D0 @ 0x1804D98D0 (sub_1804D98D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_18028AD8C()
{
  __int64 result; // rax
  DWORD pdwDefaultLayout; // [rsp+20h] [rbp-18h] BYREF

  pdwDefaultLayout = 0;
  if ( !GetProcessDefaultLayout(&pdwDefaultLayout) )
    return 0LL;
  result = 1LL;
  if ( (pdwDefaultLayout & 1) == 0 )
    return 0LL;
  return result;
}
