/*
 * XREFs of sub_1801F8638 @ 0x1801F8638
 * Callers:
 *     sub_1801ECCE0 @ 0x1801ECCE0 (sub_1801ECCE0.c)
 *     sub_1801ED0B0 @ 0x1801ED0B0 (sub_1801ED0B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EE304 @ 0x1801EE304 (sub_1801EE304.c)
 *     sub_1801F1AF8 @ 0x1801F1AF8 (sub_1801F1AF8.c)
 *     sub_1801F518C @ 0x1801F518C (sub_1801F518C.c)
 */

__int64 __fastcall sub_1801F8638(__int64 a1, __int64 a2, IID *a3)
{
  int v6; // ebx
  IID v7; // xmm6
  unsigned int v8; // r14d
  LSTATUS v9; // edi
  DWORD i; // edi
  unsigned int v11; // eax
  HKEY phkResult; // [rsp+38h] [rbp-79h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-71h] BYREF
  DWORD pcchName[4]; // [rsp+48h] [rbp-69h] BYREF
  IID v16; // [rsp+58h] [rbp-59h] BYREF
  WCHAR pszName[40]; // [rsp+68h] [rbp-49h] BYREF

  *a3 = *sub_1801F518C(a1, &v16);
  if ( (unsigned int)sub_1801F1AF8(a1, a2, (__int64)a3) )
  {
    return 0;
  }
  else
  {
    v7 = stru_180625EE0;
    v8 = 0;
    phkResult = 0LL;
    hKey = 0LL;
    v6 = -2147467259;
    v9 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
           0,
           0x20019u,
           &phkResult);
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
            0,
            0x20019u,
            &hKey)
      || !v9 )
    {
      for ( i = 0; ; ++i )
      {
        pcchName[0] = 39;
        if ( (unsigned int)sub_1801EE304(phkResult, hKey, i, pszName, pcchName) )
          break;
        if ( (unsigned int)SHCORE_200(pszName, &v16) )
        {
          v11 = sub_1801F1AF8(a1, a2, (__int64)&v16);
          if ( v11 > v8 )
          {
            v7 = v16;
            v6 = 0;
            v8 = v11;
          }
        }
      }
      if ( phkResult )
        RegCloseKey(phkResult);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v6 >= 0 )
        *a3 = v7;
    }
  }
  return (unsigned int)v6;
}
