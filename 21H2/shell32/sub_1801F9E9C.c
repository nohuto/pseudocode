/*
 * XREFs of sub_1801F9E9C @ 0x1801F9E9C
 * Callers:
 *     sub_1801EC270 @ 0x1801EC270 (sub_1801EC270.c)
 *     sub_1801F6C68 @ 0x1801F6C68 (sub_1801F6C68.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F480C @ 0x1801F480C (sub_1801F480C.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 *     sub_1801FD1E4 @ 0x1801FD1E4 (sub_1801FD1E4.c)
 */

__int64 __fastcall sub_1801F9E9C(BYTE *lpData, int a2)
{
  LSTATUS v4; // eax
  int v5; // ebx
  __int64 v6; // rax
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR pszPath[264]; // [rsp+68h] [rbp-A0h] BYREF

  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    if ( a2 )
    {
      v9 = RegDeleteValueW(hKey, L"CD Recorder Drive");
      v5 = v9;
      if ( v9 > 0 )
        v5 = (unsigned __int16)v9 | 0x80070000;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FD058(*((_QWORD *)off_1806FE008 + 2), 12LL, &unk_18064EAD8, L"CD Recorder Drive");
      if ( v5 >= 0 )
      {
        v10 = RegDeleteValueW(hKey, L"DriveIndex");
        v5 = v10;
        if ( v10 > 0 )
          v5 = (unsigned __int16)v10 | 0x80070000;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          sub_1801FD058(*((_QWORD *)off_1806FE008 + 2), 13LL, &unk_18064EAD8, L"DriveIndex");
      }
    }
    else
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)&lpData[2 * v6] );
      v7 = RegSetValueExW(hKey, L"CD Recorder Drive", 0, 1u, lpData, 2 * v6 + 2);
      v5 = v7;
      if ( v7 > 0 )
        v5 = (unsigned __int16)v7 | 0x80070000;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FD1E4(
          *((_QWORD *)off_1806FE008 + 2),
          10,
          (unsigned int)&unk_18064EAD8,
          (unsigned int)L"CD Recorder Drive",
          (__int64)lpData);
      if ( v5 >= 0 )
      {
        v5 = sub_1801F58D0((__int64)lpData, Data);
        if ( v5 >= 0 )
        {
          v8 = RegSetValueExW(hKey, L"DriveIndex", 0, 4u, Data, 4u);
          v5 = v8;
          if ( v8 > 0 )
            v5 = (unsigned __int16)v8 | 0x80070000;
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
            sub_1801FD0C0(
              *((_QWORD *)off_1806FE008 + 2),
              11,
              (unsigned int)&unk_18064EAD8,
              (unsigned int)L"DriveIndex",
              Data[0]);
          if ( v5 >= 0 )
          {
            v5 = sub_1801F480C((const WCHAR *)lpData, pszPath);
            if ( v5 >= 0 )
              v5 = SHSetKnownFolderPath_0(&stru_180677550, 0, 0LL, pszPath);
          }
        }
      }
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
