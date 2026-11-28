/*
 * XREFs of sub_18003851C @ 0x18003851C
 * Callers:
 *     sub_1800383B4 @ 0x1800383B4 (sub_1800383B4.c)
 *     sub_1804D2290 @ 0x1804D2290 (sub_1804D2290.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool sub_18003851C()
{
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
  return pvParam != 0;
}
