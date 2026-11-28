/*
 * XREFs of sub_18047FE80 @ 0x18047FE80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool sub_18047FE80()
{
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 1;
  SystemParametersInfoW(0x104Eu, 0, &pvParam, 0);
  return pvParam != 0;
}
