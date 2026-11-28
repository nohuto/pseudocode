/*
 * XREFs of sub_1802ECDA4 @ 0x1802ECDA4
 * Callers:
 *     sub_1802ECEB0 @ 0x1802ECEB0 (sub_1802ECEB0.c)
 *     sub_18041287C @ 0x18041287C (sub_18041287C.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A9270 @ 0x1802A9270 (sub_1802A9270.c)
 *     sub_1802ECC9C @ 0x1802ECC9C (sub_1802ECC9C.c)
 */

bool __fastcall sub_1802ECDA4(int a1)
{
  bool v1; // di
  const wchar_t *v2; // rax
  __int64 v3; // rcx
  LPCWCH lpString2[2]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR v6[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR String1[264]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  v2 = sub_1802ECC9C(a1);
  if ( (int)sub_180093F10(
              (char *)v6,
              260LL,
              (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ApplicationCategories\\%s",
              v2) >= 0
    && sub_1800546DC(HKEY_CURRENT_USER, v6, L"Value", 2u, String1, 0x104u) >= 0 )
  {
    lpString2[0] = 0LL;
    sub_1800AF488((void **)lpString2, 0LL);
    if ( (int)sub_1802A9270(v3, (char **)lpString2) >= 0 )
      v1 = CompareStringOrdinal(String1, -1, lpString2[0], -1, 0) == 2;
    if ( lpString2[0] )
      CoTaskMemFree((LPVOID)lpString2[0]);
  }
  return v1;
}
