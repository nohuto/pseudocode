/*
 * XREFs of sub_1804D8FEC @ 0x1804D8FEC
 * Callers:
 *     sub_1800A8ADC @ 0x1800A8ADC (sub_1800A8ADC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804D35A8 @ 0x1804D35A8 (sub_1804D35A8.c)
 */

char sub_1804D8FEC()
{
  char v0; // bl
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (int)sub_1804D35A8(&v2, L"shell32-license-ShowProductNameOnDesktop") < 0 || v2 )
    return 1;
  return v0;
}
