/*
 * XREFs of sub_1800F58C0 @ 0x1800F58C0
 * Callers:
 *     sub_1800F57AC @ 0x1800F57AC (sub_1800F57AC.c)
 *     sub_18035FDD0 @ 0x18035FDD0 (sub_18035FDD0.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800F4560 @ 0x1800F4560 (sub_1800F4560.c)
 *     sub_1800F8580 @ 0x1800F8580 (sub_1800F8580.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

__int64 __fastcall sub_1800F58C0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  WCHAR pszPath[2088]; // [rsp+20h] [rbp-1068h] BYREF

  result = sub_1800F4560(a1, pszPath, 0x824u);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      sub_1800AF960(pszPath, 2084LL, a2);
    sub_1800F8580(pszPath);
    return (unsigned int)sub_180048740((volatile __int64 *)(a1 + 24), pszPath) == 0 ? 0x8007000E : 0;
  }
  return result;
}
