/*
 * XREFs of sub_1802ECAC0 @ 0x1802ECAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 *     sub_1802A9270 @ 0x1802A9270 (sub_1802A9270.c)
 *     sub_1802ECC5C @ 0x1802ECC5C (sub_1802ECC5C.c)
 *     sub_1802ECC9C @ 0x1802ECC9C (sub_1802ECC9C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802ECAC0(__int64 a1, unsigned int a2, char a3)
{
  int v5; // ebx
  int v6; // edx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  void *v12; // rbx
  int v13; // edx
  unsigned int v14; // eax
  LPVOID pv[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszSubKey[264]; // [rsp+30h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+0h]

  v5 = sub_1802ECC5C();
  if ( v5 < 0 )
  {
    v6 = 46;
LABEL_3:
    sub_1800D1940((int)retaddr, v6, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v5);
    return (unsigned int)v5;
  }
  v8 = sub_1802ECC9C(a2);
  v5 = sub_180093F10(
         (char *)pszSubKey,
         260LL,
         (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ApplicationCategories\\%s",
         v8);
  if ( v5 < 0 )
  {
    v6 = 49;
    goto LABEL_3;
  }
  if ( !a3 )
  {
    v14 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    if ( v14 )
      return sub_180212C50((int)retaddr, 59, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v14);
    return 0LL;
  }
  pv[0] = 0LL;
  sub_1800AF488(pv, 0LL);
  v10 = sub_1802A9270(v9, (char **)pv);
  v11 = v10;
  v12 = pv[0];
  if ( v10 >= 0 )
  {
    v10 = sub_1802374E0(HKEY_CURRENT_USER, pszSubKey, L"Value", (BYTE *)pv[0]);
    v11 = v10;
    if ( v10 < 0 )
    {
      v13 = 55;
      goto LABEL_11;
    }
    if ( v12 )
      CoTaskMemFree(v12);
    return 0LL;
  }
  v13 = 54;
LABEL_11:
  sub_1800D1940((int)retaddr, v13, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v10);
  if ( v12 )
    CoTaskMemFree(v12);
  return v11;
}
