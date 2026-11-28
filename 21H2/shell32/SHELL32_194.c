/*
 * XREFs of SHELL32_194 @ 0x18010DF60
 * Callers:
 *     SHCreatePropSheetExtArray @ 0x18010DF50 (SHCreatePropSheetExtArray.c)
 * Callees:
 *     SHDestroyPropSheetExtArray @ 0x18010E030 (SHDestroyPropSheetExtArray.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A41FC @ 0x1802A41FC (sub_1802A41FC.c)
 */

HPSXA __fastcall SHELL32_194(HKEY hKey, LPCWSTR lpSubKey, unsigned int a3, __int64 a4)
{
  unsigned __int64 v5; // rax
  DWORD v6; // edi
  HPSXA v7; // rbx
  HPSXA v11; // rax
  int v13; // r8d
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKeya; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[64]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pvData[528]; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 16LL * a3;
  v6 = 0;
  v7 = 0LL;
  if ( v5 <= 0xFFFFFFFF )
  {
    v11 = (HPSXA)LocalAlloc(0x40u, (unsigned int)v5);
    v7 = v11;
    if ( v11 )
    {
      *((_DWORD *)v11 + 1) = a3;
      if ( RegOpenKeyExW(hKey, lpSubKey, 0, 1u, &hKeya) )
        goto LABEL_4;
      if ( !RegOpenKeyExW(hKeya, L"shellex\\PropertySheetHandlers", 0, 9u, &hkey) )
      {
        while ( *(_DWORD *)v7 < *((_DWORD *)v7 + 1) && !RegEnumKeyW(hkey, v6, Name, 0x40u) )
        {
          pcbData[0] = 520;
          if ( !SHRegGetValueW(hkey, Name, 0LL, 2, 0LL, pvData, pcbData)
            && (unsigned int)sub_1802A41FC(
                               (int)v7 + 8 * (*(_DWORD *)v7 + 1),
                               (unsigned int)pvData,
                               v13,
                               (_DWORD)hKey,
                               a4) )
          {
            ++*(_DWORD *)v7;
          }
          ++v6;
        }
        RegCloseKey(hkey);
        v6 = 1;
      }
      RegCloseKey(hKeya);
      if ( !v6 )
      {
LABEL_4:
        SHDestroyPropSheetExtArray(v7);
        return 0LL;
      }
    }
  }
  return v7;
}
