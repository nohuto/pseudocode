/*
 * XREFs of sub_1802AFC90 @ 0x1802AFC90
 * Callers:
 *     sub_180157060 @ 0x180157060 (sub_180157060.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800AE470 @ 0x1800AE470 (sub_1800AE470.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E9270 @ 0x1801E9270 (sub_1801E9270.c)
 *     sub_1801E95DC @ 0x1801E95DC (sub_1801E95DC.c)
 *     sub_1801EA530 @ 0x1801EA530 (sub_1801EA530.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_27 @ 0x1802AF684 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_27.c)
 *     sub_1802B19E4 @ 0x1802B19E4 (sub_1802B19E4.c)
 *     sub_1802B2A84 @ 0x1802B2A84 (sub_1802B2A84.c)
 *     sub_1802B2C84 @ 0x1802B2C84 (sub_1802B2C84.c)
 *     sub_18041287C @ 0x18041287C (sub_18041287C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 sub_1802AFC90()
{
  HKEY v0; // rax
  HKEY v1; // rbx
  int v2; // eax
  unsigned int v3; // edi
  void *v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // edx
  __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v11[40]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+170h] [rbp+70h] BYREF
  _UNKNOWN *retaddr; // [rsp+398h] [rbp+298h]

  sub_1801E95DC(ImageFileName);
  sub_1801E9270((__int64)v11, (__int64)"ClearUserAssociationsActivity");
  v11[0] = off_1805DA0A8;
  sub_1802B19E4(v11, ImageFileName);
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith");
  sub_1802B2C84();
  LODWORD(v0) = PathIsRootW_0((LPCWSTR)0x6001);
  v1 = v0;
  if ( v0 )
  {
    SHDeleteKeyW(v0, 0LL);
    RegCloseKey(v1);
  }
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\URLAssociations");
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations");
  sub_1802B2A84();
  pv = 0LL;
  sub_1800AF488(&pv, 0LL);
  v2 = sub_1800AE470(&pv);
  v3 = v2;
  v4 = pv;
  if ( v2 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      2223,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v2);
    goto LABEL_12;
  }
  v9 = 0LL;
  sub_180018090(&v9);
  v5 = SHCORE_110(v4, 24LL, L"XML", &v9);
  v3 = v5;
  if ( v5 >= 0 )
  {
    LOBYTE(v6) = 1;
    v5 = sub_18041287C(v9, v6, 6LL);
    v3 = v5;
    if ( v5 >= 0 )
    {
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      sub_1801EA530((__int64)v11, 0);
      v3 = 0;
      goto LABEL_11;
    }
    v7 = 2227;
  }
  else
  {
    v7 = 2226;
  }
  sub_1800D1940(
    (int)retaddr,
    v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    v5);
LABEL_11:
  sub_180018090(&v9);
LABEL_12:
  if ( v4 )
    CoTaskMemFree(v4);
  std::stringbuf::~stringbuf(v11);
  return v3;
}
