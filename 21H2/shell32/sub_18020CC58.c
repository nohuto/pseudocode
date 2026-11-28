/*
 * XREFs of sub_18020CC58 @ 0x18020CC58
 * Callers:
 *     sub_1800BA6E8 @ 0x1800BA6E8 (sub_1800BA6E8.c)
 *     sub_1800D4758 @ 0x1800D4758 (sub_1800D4758.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18020CC58(__int64 a1, CLSID *a2)
{
  LSTATUS v3; // ebx
  HKEY hKey; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-228h] BYREF

  v3 = SHCORE_142(a1, v6);
  if ( v3 >= 0 )
  {
    v3 = SHCORE_120(v6, L"ShellFolder", 0LL, 0LL, 1, &hKey);
    if ( v3 >= 0 )
    {
      v3 = sub_1800546DC(hKey, 0LL, L"FolderType", 2u, psz, 0x104u);
      if ( v3 >= 0 )
        v3 = SHCLSIDFromString(psz, a2);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v3;
}
