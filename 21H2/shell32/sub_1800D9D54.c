/*
 * XREFs of sub_1800D9D54 @ 0x1800D9D54
 * Callers:
 *     sub_1800D9BA0 @ 0x1800D9BA0 (sub_1800D9BA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FD1E4 @ 0x1801FD1E4 (sub_1801FD1E4.c)
 */

LSTATUS sub_1800D9D54()
{
  LSTATUS result; // eax
  DWORD i; // ebx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Name[264]; // [rsp+48h] [rbp-C0h] BYREF

  result = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
             0,
             0x20019u,
             &hKey);
  if ( !result )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      if ( !RegOpenKeyExW(hKey, Name, 0, 2u, &phkResult) )
      {
        RegDeleteValueW(phkResult, L"Drive Type");
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          sub_1801FD1E4(
            *((_QWORD *)off_1806FE008 + 2),
            19,
            (unsigned int)&unk_18064EAD8,
            (unsigned int)Name,
            (__int64)L"Drive Type");
        RegDeleteValueW(phkResult, L"IsImapiDataBurnSupported");
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          sub_1801FD1E4(
            *((_QWORD *)off_1806FE008 + 2),
            20,
            (unsigned int)&unk_18064EAD8,
            (unsigned int)Name,
            (__int64)L"IsImapiDataBurnSupported");
        RegCloseKey(phkResult);
      }
    }
    return RegCloseKey(hKey);
  }
  return result;
}
