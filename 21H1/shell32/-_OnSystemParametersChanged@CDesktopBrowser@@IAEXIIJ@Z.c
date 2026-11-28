/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z @ 0x699155DA
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IAEXXZ @ 0x699126A5 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IAEXXZ.c)
 *     ?_PropagateMessage@CDesktopBrowser@@IAEXIIJH@Z @ 0x69915574 (-_PropagateMessage@CDesktopBrowser@@IAEXIIJH@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IAEPAUHWND__@@PAU2@@Z @ 0x69915795 (-_GetListview@CDesktopBrowser@@IAEPAUHWND__@@PAU2@@Z.c)
 *     ?FixZOrder@CZOrderManager@@UAGJXZ @ 0x699157E0 (-FixZOrder@CZOrderManager@@UAGJXZ.c)
 *     ?ForwardMessage@CZOrderManager@@UAGJPAUHWND__@@IIJ@Z @ 0x69915870 (-ForwardMessage@CZOrderManager@@UAGJPAUHWND__@@IIJ@Z.c)
 *     _SHSettingsChanged@8 @ 0x69915930 (_SHSettingsChanged@8.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IAEJ_NPAUHWND__@@@Z @ 0x69915A35 (-UpdateViewSize@CDesktopBrowser@@IAEJ_NPAUHWND__@@@Z.c)
 *     _FileIconInit@4 @ 0x69990210 (_FileIconInit@4.c)
 *     _RegenerateUserEnvironment@8 @ 0x69A1C470 (_RegenerateUserEnvironment@8.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ @ 0x69C66495 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ.c)
 */

void __thiscall CDesktopBrowser::_OnSystemParametersChanged(HWND *this, LPARAM a2, LPCWSTR pszStr1)
{
  int SystemMetrics; // ebx
  int v5; // edi
  int v6; // esi
  int v7; // eax
  CDesktopBrowser *v8; // ebx
  CDesktopBrowser *v9; // ecx
  HWND Listview; // eax
  bool v11; // cl
  CDesktopBrowser *v12; // ecx
  HWND v13; // eax
  CDesktopBrowser *v14; // eax
  CZOrderManager *v15; // ecx
  int (__stdcall *v16)(CZOrderManager *__hidden); // esi
  CDesktopBrowser *v17; // ecx
  HWND v18; // eax
  CZOrderManager *v20; // [esp-14h] [ebp-28h]
  HWND v21; // [esp-10h] [ebp-24h]
  int v22; // [esp-8h] [ebp-1Ch]
  LPARAM v23; // [esp+0h] [ebp-14h]
  _BYTE v24[4]; // [esp+Ch] [ebp-8h] BYREF
  CDesktopBrowser *v25; // [esp+10h] [ebp-4h]

  v25 = (CDesktopBrowser *)this;
  if ( !HIDWORD(a2) && (!pszStr1 || !*pszStr1) || HIDWORD(a2) == 42 )
    goto LABEL_3;
  if ( !pszStr1 )
    goto LABEL_5;
  if ( !StrCmpICW(pszStr1, L"WindowMetrics") )
LABEL_3:
    FileIconInit(1);
  if ( pszStr1 )
  {
    if ( StrCmpICW(pszStr1, L"Extensions") )
    {
      if ( !StrCmpICW(pszStr1, L"ShellState") )
        SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
    }
    else
    {
      PostMessageW(this[18], 0x45Au, 0LL, v23);
    }
    if ( !StrCmpICW(pszStr1, L"Environment") )
      RegenerateUserEnvironment(v24, 1);
  }
LABEL_5:
  CDesktopBrowser::_PropagateMessage((CDesktopBrowser *)this, a2, (int)pszStr1, (int)this);
  SystemMetrics = GetSystemMetrics(79);
  v5 = GetSystemMetrics(78);
  v6 = GetSystemMetrics(77);
  v7 = GetSystemMetrics(76);
  v22 = SystemMetrics;
  v8 = v25;
  SetWindowPos(*((HWND *)v25 + 18), 0, v7, v6, v5, v22, 0x214u);
  if ( (_DWORD)a2 == 1099 || (_DWORD)a2 == 26 )
  {
    Listview = CDesktopBrowser::_GetListview(v9, *((HWND *)v8 + 19));
    CDesktopBrowser::UpdateViewSize(v8, v11, Listview);
  }
  if ( (_DWORD)a2 == 1099 || pszStr1 && !StrCmpICW(pszStr1, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer") )
    CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized((HWND *)v8);
  SHSettingsChanged(SHIDWORD(a2), pszStr1);
  if ( (_DWORD)a2 == 26 )
  {
    if ( HIDWORD(a2) == 20 )
    {
      InvalidateRect(*((HWND *)v8 + 18), 0, 1);
      InvalidateRect(*((HWND *)v8 + 19), 0, 1);
      v18 = CDesktopBrowser::_GetListview(v17, *((HWND *)v8 + 19));
      InvalidateRect(v18, 0, 1);
      *((_BYTE *)v8 + 174) = 1;
    }
    else if ( HIDWORD(a2) == 4163 || HIDWORD(a2) == 4161 || HIDWORD(a2) == 67 )
    {
      CDesktopBrowser::_OnAnimationRequirementsChanged(v8);
    }
  }
  else if ( (_DWORD)a2 == 1099 )
  {
    InvalidateRect(*((HWND *)v8 + 18), 0, 1);
    InvalidateRect(*((HWND *)v8 + 19), 0, 1);
    v13 = CDesktopBrowser::_GetListview(v12, *((HWND *)v8 + 19));
    InvalidateRect(v13, 0, 1);
  }
  v21 = (HWND)*((_DWORD *)v8 + 18);
  v20 = (CZOrderManager *)*((_DWORD *)v8 + 120);
  v14 = *(CDesktopBrowser **)(*(_DWORD *)v20 + 32);
  v25 = v14;
  if ( v14 == (CDesktopBrowser *)CZOrderManager::ForwardMessage )
    CZOrderManager::ForwardMessage(v20, v21, a2, HIDWORD(a2), (int)pszStr1);
  else
    ((void (__thiscall *)(CDesktopBrowser *, CZOrderManager *, HWND, _DWORD, _DWORD, LPCWSTR))v25)(
      v14,
      v20,
      v21,
      a2,
      HIDWORD(a2),
      pszStr1);
  v15 = (CZOrderManager *)*((_DWORD *)v8 + 120);
  v16 = *(int (__stdcall **)(CZOrderManager *__hidden))(*(_DWORD *)v15 + 12);
  if ( v16 == CZOrderManager::FixZOrder )
    CZOrderManager::FixZOrder(v15);
  else
    ((void (__thiscall *)(_DWORD, CZOrderManager *))v16)(*(_DWORD *)(*(_DWORD *)v15 + 12), v15);
}
