/*
 * XREFs of ?_SetupAppRan@CDesktopBrowser@@IAEXIJ@Z @ 0x69C66F17
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _CTaskEnumHKCR_Create@4 @ 0x69955B33 (_CTaskEnumHKCR_Create@4.c)
 *     ?_InitScheduler@CDesktopBrowser@@IAEJXZ @ 0x6996B80E (-_InitScheduler@CDesktopBrowser@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CheckWinIniForAssocs@0 @ 0x69A63CF0 (_CheckWinIniForAssocs@0.c)
 */

void __thiscall CDesktopBrowser::_SetupAppRan(CDesktopBrowser *this, unsigned int a2, int a3)
{
  HKEY v4; // eax
  HKEY v5; // esi
  int v6; // ecx
  void (__thiscall *v7)(_DWORD, _DWORD, void *, GUID *, _DWORD, int); // ecx
  size_t v8; // [esp-8h] [ebp-2ECh]
  const WCHAR *v9; // [esp+0h] [ebp-2E4h]
  void *v10; // [esp+Ch] [ebp-2D8h] BYREF
  WCHAR Buffer[260]; // [esp+10h] [ebp-2D4h] BYREF
  WCHAR ReturnedString[100]; // [esp+218h] [ebp-CCh] BYREF

  GetWindowsDirectoryW(Buffer, 0x104u);
  HIDWORD(v8) = L"123r5.ini";
  LODWORD(v8) = 260;
  if ( PathCchAppend(Buffer, v8, v9) >= 0 )
  {
    if ( PathFileExistsAndAttributesW(Buffer, 0) )
    {
      GetPrivateProfileStringW(L"Country", L"driver", &pszSubIdList, ReturnedString, 0x64u, L"123r5.ini");
      if ( !ReturnedString[0] )
        WritePrivateProfileStringW(L"Country", L"driver", L"L1WUSF", L"123r5.ini");
    }
  }
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup");
  v4 = (HKEY)SHGetShellKeyEx(20513, 0, 0, 196639);
  v5 = v4;
  if ( v4 )
  {
    SHDeleteKeyA(v4, 0);
    RegCloseKey(v5);
  }
  NotifyRedirectedStringChange(0);
  if ( CDesktopBrowser::_InitScheduler(this) >= 0 && CTaskEnumHKCR_Create(&v10) >= 0 )
  {
    v7 = *(void (__thiscall **)(_DWORD, _DWORD, void *, GUID *, _DWORD, int))(**((_DWORD **)this + 63) + 12);
    v7(v7, *((_DWORD *)this + 63), v10, &CLSID_QueryAssociations, 0, 0x10000000);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  CheckWinIniForAssocs(v6, 0);
}
