/*
 * XREFs of sub_1804D91BC @ 0x1804D91BC
 * Callers:
 *     sub_1800A8ADC @ 0x1800A8ADC (sub_1800A8ADC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804D35A8 @ 0x1804D35A8 (sub_1804D35A8.c)
 */

bool sub_1804D91BC()
{
  char v0; // bl
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  if ( (int)sub_1804D35A8(&v2, L"Security-SPP-Reserved-TBLProductKeyType") >= 0 && (unsigned int)(v2 - 1) <= 3 )
  {
    v0 = 1;
    if ( (int)sub_1804D35A8(&v2, L"Security-SPP-Reserved-TBLRemainingTime") >= 0
      && v2
      && (int)sub_1804D35A8(&v2, L"Security-SPP-Reserved-TBLState") >= 0 )
    {
      return v2 != 1;
    }
  }
  return v0;
}
