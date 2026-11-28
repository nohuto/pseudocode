/*
 * XREFs of sub_1804D1340 @ 0x1804D1340
 * Callers:
 *     sub_1804D2FEC @ 0x1804D2FEC (sub_1804D2FEC.c)
 *     sub_180507C00 @ 0x180507C00 (sub_180507C00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804D1340(unsigned int a1)
{
  double v2; // xmm0_8
  _DWORD v4[8]; // [rsp+20h] [rbp-38h] BYREF

  DwmpGetColorizationParameters(v4);
  v4[0] = a1;
  v4[1] = a1;
  v4[3] = 10;
  v4[6] = 1;
  v4[7] = 2;
  v2 = ((double)HIBYTE(a1) / 255.0 - 0.1) / 0.75 * 100.0 + 10.0;
  v4[2] = (int)v2 - 10;
  v4[4] = 100 - (int)v2;
  return DwmpSetColorizationParameters(v4, 0LL);
}
