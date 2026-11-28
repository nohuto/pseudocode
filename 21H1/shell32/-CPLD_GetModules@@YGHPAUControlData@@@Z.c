/*
 * XREFs of ?CPLD_GetModules@@YGHPAUControlData@@@Z @ 0x698D76F1
 * Callers:
 *     ?Init@CControlPanelEnum@@QAEJXZ @ 0x698D74BE (-Init@CControlPanelEnum@@QAEJXZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AAE_NPBG@Z @ 0x69BAA7B8 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AAE_NPBG@Z.c)
 * Callees:
 *     ?_InsertModuleName@@YGXPAUControlData@@PBGPAUMODULECPLINFO@@@Z @ 0x698D7892 (-_InsertModuleName@@YGXPAUControlData@@PBGPAUMODULECPLINFO@@@Z.c)
 *     ?_AddItemsFromKey@@YGXPAUControlData@@PAUHKEY__@@@Z @ 0x698D797A (-_AddItemsFromKey@@YGXPAUControlData@@PAUHKEY__@@@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?IsOS_OS_WOW6432@@YGHXZ @ 0x69945E1A (-IsOS_OS_WOW6432@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsValidCplKey@@YGHPBG@Z @ 0x69C0E13A (-_IsValidCplKey@@YGHPBG@Z.c)
 */

int __thiscall CPLD_GetModules(void *this)
{
  HDSA v2; // eax
  HDSA v3; // eax
  WCHAR *i; // esi
  HANDLE FirstFileW; // edi
  WCHAR *v7; // ecx
  __int16 v8; // ax
  int v9; // esi
  size_t v10; // [esp-Ch] [ebp-AA4h]
  size_t v11; // [esp-Ch] [ebp-AA4h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-A98h]
  unsigned __int16 *v13; // [esp+0h] [ebp-A98h]
  struct ControlData *v14; // [esp+0h] [ebp-A98h]
  struct MODULECPLINFO *v15; // [esp+4h] [ebp-A94h]
  HKEY v16; // [esp+4h] [ebp-A94h]
  PVOID OldValue; // [esp+10h] [ebp-A88h] BYREF
  _DWORD v18[7]; // [esp+14h] [ebp-A84h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+30h] [ebp-A68h] BYREF
  WCHAR pszPathOut[260]; // [esp+280h] [ebp-818h] BYREF
  WCHAR Buffer[260]; // [esp+488h] [ebp-610h] BYREF
  WCHAR ReturnedString[514]; // [esp+690h] [ebp-408h] BYREF

  v2 = DSA_Create(28, 4);
  *((_DWORD *)this + 1) = v2;
  if ( !v2 )
    return 0;
  v3 = DSA_Create(12, 4);
  *(_DWORD *)this = v3;
  if ( !v3 )
  {
    DSA_Destroy(*((HDSA *)this + 1));
    *((_DWORD *)this + 1) = 0;
    return 0;
  }
  memset(v18, 0, sizeof(v18));
  GetSystemDirectoryW(Buffer, 0x104u);
  OldValue = 0;
  GetPrivateProfileStringW(L"MMCPL", 0, &c_szNULL, ReturnedString, 0x200u, L"control.ini");
  for ( i = ReturnedString; *i; i += v7 - (i + 1) + 1 )
  {
    GetPrivateProfileStringW(L"MMCPL", i, &c_szNULL, (LPWSTR)&FindFileData, 0x104u, L"control.ini");
    if ( _IsValidCplKey(v12) )
      _InsertModuleName((struct ControlData *)v18, v12, v15);
    v7 = i;
    do
      v8 = *v7++;
    while ( v8 != (_WORD)OldValue );
  }
  HIDWORD(v10) = Buffer;
  LODWORD(v10) = 260;
  if ( PathCchCombine(pszPathOut, v10, L"*.CPL", v12) >= 0 )
  {
    v18[2] |= 1u;
    FirstFileW = FindFirstFileW(pszPathOut, &FindFileData);
    if ( FirstFileW != (HANDLE)-1 )
    {
      do
      {
        if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
        {
          HIDWORD(v11) = Buffer;
          LODWORD(v11) = 260;
          if ( PathCchCombine(pszPathOut, v11, FindFileData.cFileName, v13) >= 0 )
          {
            if ( !IsOS_OS_WOW6432()
              || !Wow64DisableWow64FsRedirection(&OldValue)
              || (v9 = -!PathFileExistsW(pszPathOut), Wow64RevertWow64FsRedirection(OldValue), (v9 & 1) != 0) )
            {
              *(FILETIME *)&v18[3] = FindFileData.ftCreationTime;
              v18[5] = FindFileData.nFileSizeHigh;
              v18[6] = FindFileData.nFileSizeLow;
              _InsertModuleName((struct ControlData *)v18, v13, v15);
            }
          }
        }
      }
      while ( FindNextFileW(FirstFileW, &FindFileData) );
      FindClose(FirstFileW);
    }
  }
  _AddItemsFromKey((struct ControlData *)v13, (HKEY)v15);
  _AddItemsFromKey(v14, v16);
  return 1;
}
