/*
 * XREFs of sub_1801417B4 @ 0x1801417B4
 * Callers:
 *     sub_180144490 @ 0x180144490 (sub_180144490.c)
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18013CFBC @ 0x18013CFBC (sub_18013CFBC.c)
 *     wcscmp @ 0x180153C63 (wcscmp.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 */

char sub_1801417B4()
{
  int v0; // eax
  int v1; // eax
  const wchar_t *v3; // [rsp+30h] [rbp-238h] BYREF
  wchar_t String1[264]; // [rsp+40h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+0h]

  v3 = L"%SystemRoot%\\system32\\imageres.dll,-8240";
  memset(String1, 0, 0x208uLL);
  if ( sub_1800546DC(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
         L"SpotlightIconIdShown",
         2u,
         String1,
         0x104u) < 0
    || (v0 = wcscmp(String1, L"%SystemRoot%\\system32\\imageres.dll,-8240")) != 0 )
  {
    v1 = sub_1802374E0(
           -2147483647LL,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"SpotlightIconIdShown",
           L"%SystemRoot%\\system32\\imageres.dll,-8240");
    if ( v1 < 0 )
      sub_180121B74((int)retaddr, 42, (int)"shell\\shell32\\unicpp\\DesktopSpotlightHelpers.h", v1);
    LOBYTE(v0) = sub_18013CFBC((__int64 *)&v3);
  }
  return v0;
}
