/*
 * XREFs of ?_AddItemsFromKey@@YGXPAUControlData@@PAUHKEY__@@@Z @ 0x698D797A
 * Callers:
 *     ?CPLD_GetModules@@YGHPAUControlData@@@Z @ 0x698D76F1 (-CPLD_GetModules@@YGHPAUControlData@@@Z.c)
 * Callees:
 *     ?_InsertModuleName@@YGXPAUControlData@@PBGPAUMODULECPLINFO@@@Z @ 0x698D7892 (-_InsertModuleName@@YGXPAUControlData@@PBGPAUMODULECPLINFO@@@Z.c)
 *     ?IsOS_OS_WOW6432@@YGHXZ @ 0x69945E1A (-IsOS_OS_WOW6432@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall _AddItemsFromKey(int a1, HKEY a2)
{
  DWORD v2; // ebx
  unsigned __int16 *FirstFileW; // edi
  int v4; // esi
  DWORD i; // [esp-1Ch] [ebp-BD4h]
  size_t v6; // [esp-Ch] [ebp-BC4h]
  const WCHAR *v7; // [esp+0h] [ebp-BB8h]
  struct MODULECPLINFO *v8; // [esp+4h] [ebp-BB4h]
  PVOID OldValue; // [esp+10h] [ebp-BA8h] BYREF
  HKEY phkResult; // [esp+14h] [ebp-BA4h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+18h] [ebp-BA0h] BYREF
  LPWSTR v13[3]; // [esp+26Ch] [ebp-94Ch] BYREF
  FILETIME ftCreationTime; // [esp+278h] [ebp-940h]
  DWORD nFileSizeHigh; // [esp+280h] [ebp-938h]
  DWORD nFileSizeLow; // [esp+284h] [ebp-934h]
  DWORD cchValueName; // [esp+288h] [ebp-930h] BYREF
  DWORD cbData; // [esp+28Ch] [ebp-92Ch] BYREF
  WCHAR pszPathOut[260]; // [esp+290h] [ebp-928h] BYREF
  BYTE Data[520]; // [esp+498h] [ebp-720h] BYREF
  WCHAR Buffer[260]; // [esp+6A0h] [ebp-518h] BYREF
  WCHAR ValueName[128]; // [esp+8A8h] [ebp-310h] BYREF
  WCHAR FileName[262]; // [esp+9A8h] [ebp-210h] BYREF

  v13[0] = 0;
  v13[1] = 0;
  ftCreationTime.dwLowDateTime = 0;
  ftCreationTime.dwHighDateTime = 0;
  nFileSizeHigh = 0;
  nFileSizeLow = 0;
  v13[2] = (LPWSTR)1;
  if ( !RegOpenKeyExW(a2, L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\CPLs", 0, 1u, &phkResult) )
  {
    v2 = 0;
    for ( i = 0; ; i = v2 )
    {
      cbData = 520;
      cchValueName = 128;
      if ( RegEnumValueW(phkResult, i, ValueName, &cchValueName, 0, 0, Data, &cbData) )
        break;
      if ( SHExpandEnvironmentStringsW(Data, FileName, 260) )
      {
        FirstFileW = (unsigned __int16 *)FindFirstFileW(FileName, &FindFileData);
        if ( FirstFileW != (unsigned __int16 *)-1 )
        {
          v4 = 1;
          if ( !IsOS_OS_WOW6432() )
            goto LABEL_17;
          if ( !GetSystemDirectoryW(Buffer, 0x104u) )
            goto LABEL_17;
          HIDWORD(v6) = Buffer;
          LODWORD(v6) = 260;
          if ( PathCchCombine(pszPathOut, v6, FindFileData.cFileName, v7) < 0
            || !Wow64DisableWow64FsRedirection(&OldValue) )
          {
            goto LABEL_17;
          }
          if ( PathFileExistsW(pszPathOut) || FileName == StrStrIW(FileName, Buffer) && PathFileExistsW(FileName) )
            v4 = 0;
          Wow64RevertWow64FsRedirection(OldValue);
          if ( v4 )
          {
LABEL_17:
            ftCreationTime = FindFileData.ftCreationTime;
            nFileSizeHigh = FindFileData.nFileSizeHigh;
            nFileSizeLow = FindFileData.nFileSizeLow;
            _InsertModuleName(FileName, a1, FirstFileW, v13, v7, v8);
          }
          FindClose(FirstFileW);
        }
      }
      ++v2;
    }
    RegCloseKey(phkResult);
  }
}
