/*
 * XREFs of sub_1801F480C @ 0x1801F480C
 * Callers:
 *     sub_1801EFFF0 @ 0x1801EFFF0 (sub_1801EFFF0.c)
 *     sub_1801F17BC @ 0x1801F17BC (sub_1801F17BC.c)
 *     sub_1801F5FB4 @ 0x1801F5FB4 (sub_1801F5FB4.c)
 *     sub_1801F6378 @ 0x1801F6378 (sub_1801F6378.c)
 *     sub_1801F9E9C @ 0x1801F9E9C (sub_1801F9E9C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801F480C(const WCHAR *a1, _WORD *a2)
{
  const WCHAR *FileNameW; // rax
  int v4; // ebx
  LSTATUS v5; // eax
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  int pvData; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a2 = 0;
  FileNameW = PathFindFileNameW(a1);
  v4 = PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
         FileNameW);
  if ( v4 >= 0 )
  {
    v5 = RegOpenKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0x20019u, &hkey);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v4 >= 0 )
    {
      pvData = 0;
      pcbData = 4;
      v6 = SHGetValueW(hkey, 0LL, L"Active", 0LL, &pvData, &pcbData);
      v4 = v6;
      if ( v6 > 0 )
        v4 = (unsigned __int16)v6 | 0x80070000;
      if ( v4 >= 0 )
      {
        if ( pvData )
        {
          pcbData = 520;
          v7 = SHGetValueW(hkey, 0LL, L"StagingPath", 0LL, a2, &pcbData);
          v4 = v7;
          if ( v7 > 0 )
            v4 = (unsigned __int16)v7 | 0x80070000;
        }
      }
      RegCloseKey(hkey);
    }
  }
  return (unsigned int)v4;
}
