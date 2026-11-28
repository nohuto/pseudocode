/*
 * XREFs of sub_1802CE0F0 @ 0x1802CE0F0
 * Callers:
 *     sub_1802CE380 @ 0x1802CE380 (sub_1802CE380.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1802CDF88 @ 0x1802CDF88 (sub_1802CDF88.c)
 */

__int64 __fastcall sub_1802CE0F0(__int64 a1, __int64 a2)
{
  _WORD v5[2088]; // [rsp+30h] [rbp-1068h] BYREF

  if ( sub_1800546DC(
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows\\Explorer",
         L"AdminInfoUrl",
         2u,
         v5,
         0x824u) < 0
    || !v5[0] )
  {
    return 9735LL;
  }
  sub_1802CDF88(a1, a2, (__int64)v5);
  return 0LL;
}
