/*
 * XREFs of sub_1801439E8 @ 0x1801439E8
 * Callers:
 *     sub_180143B98 @ 0x180143B98 (sub_180143B98.c)
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 * Callees:
 *     sub_18006AA34 @ 0x18006AA34 (sub_18006AA34.c)
 *     sub_180088C00 @ 0x180088C00 (sub_180088C00.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     unknown_libname_939 @ 0x18013C75C (unknown_libname_939.c)
 *     sub_1802001D0 @ 0x1802001D0 (sub_1802001D0.c)
 */

char sub_1801439E8()
{
  char v0; // bl
  LSTATUS v1; // eax
  signed int v2; // edi
  int v3; // eax
  char v5[4]; // [rsp+30h] [rbp-50h] BYREF
  int v6; // [rsp+34h] [rbp-4Ch] BYREF
  int v7; // [rsp+38h] [rbp-48h] BYREF
  HRESULT v8; // [rsp+3Ch] [rbp-44h] BYREF
  void **v9; // [rsp+40h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-38h] BYREF
  char v11; // [rsp+50h] [rbp-30h]
  HKEY v12; // [rsp+58h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-20h] BYREF
  void *v14; // [rsp+68h] [rbp-18h] BYREF

  v0 = 0;
  v11 = 1;
  v14 = 0LL;
  v9 = &v14;
  ppidl = 0LL;
  v8 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
  sub_1802001D0(&v9);
  phkResult = 0LL;
  sub_180088C28(&phkResult, 0LL);
  v1 = RegOpenKeyW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
         &phkResult);
  v2 = v1;
  if ( v1 > 0 )
    v2 = (unsigned __int16)v1 | 0x80070000;
  v7 = v2;
  v12 = 0LL;
  sub_180088C28(&v12, 0LL);
  v3 = RegOpenKeyW(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}", &v12);
  if ( v3 > 0 )
    v3 = (unsigned __int16)v3 | 0x80070000;
  v6 = v3;
  if ( v8 >= 0 || v2 >= 0 || v3 >= 0 )
    v0 = 1;
  v5[0] = v0;
  unknown_libname_939(v5, &v8, &v7, &v6);
  sub_180088C00(&v12);
  sub_180088C00(&phkResult);
  sub_18006AA34(&v14, 0LL);
  return v0;
}
