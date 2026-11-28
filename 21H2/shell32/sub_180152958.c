/*
 * XREFs of sub_180152958 @ 0x180152958
 * Callers:
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_1801523F4 @ 0x1801523F4 (sub_1801523F4.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool sub_180152958()
{
  int v1; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  return sub_1800C41E4(
           HKEY_CURRENT_USER,
           L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
           L"InitiallyPlaced",
           &v1) >= 0
      && v1 != 0;
}
