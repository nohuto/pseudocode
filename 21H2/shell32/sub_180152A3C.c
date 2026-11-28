/*
 * XREFs of sub_180152A3C @ 0x180152A3C
 * Callers:
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_1801523F4 @ 0x1801523F4 (sub_1801523F4.c)
 *     sub_180152AC8 @ 0x180152AC8 (sub_180152AC8.c)
 * Callees:
 *     sub_180088C00 @ 0x180088C00 (sub_180088C00.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool sub_180152A3C()
{
  bool v0; // bl
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF

  phkResult = 0LL;
  sub_180088C28(&phkResult, 0LL);
  v0 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
         0,
         0x20019u,
         &phkResult) == 0;
  sub_180088C00(&phkResult);
  return v0;
}
