/*
 * XREFs of sub_1805ABA04 @ 0x1805ABA04
 * Callers:
 *     sub_1804D98D0 @ 0x1804D98D0 (sub_1804D98D0.c)
 *     sub_1805AB798 @ 0x1805AB798 (sub_1805AB798.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool sub_1805ABA04()
{
  LSTATUS ValueFromHKCUHKLM; // eax
  int v1; // ecx
  DWORD v3; // [rsp+30h] [rbp-18h] BYREF
  int v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"ShowFrequent",
                        24,
                        0LL,
                        &v4,
                        &v3);
  v1 = v4;
  if ( ValueFromHKCUHKLM )
    v1 = 1;
  return v1 != 0;
}
