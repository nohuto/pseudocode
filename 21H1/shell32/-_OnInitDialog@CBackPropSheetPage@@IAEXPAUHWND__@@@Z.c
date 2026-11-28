/*
 * XREFs of ?_OnInitDialog@CBackPropSheetPage@@IAEXPAUHWND__@@@Z @ 0x69C945B3
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69C93906 (-_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsValidWallpaperType@@YGHPBG@Z @ 0x69C92AE7 (-IsValidWallpaperType@@YGHPBG@Z.c)
 *     ?_Initialize@CBackPropSheetPage@@AAEJXZ @ 0x69C94197 (-_Initialize@CBackPropSheetPage@@AAEJXZ.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z @ 0x69C94BD1 (-_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z.c)
 *     ?_StartSizeChecker@CBackPropSheetPage@@IAEJXZ @ 0x69C95095 (-_StartSizeChecker@CBackPropSheetPage@@IAEJXZ.c)
 */

void __thiscall CBackPropSheetPage::_OnInitDialog(CBackPropSheetPage *this, HWND a2)
{
  int v3; // ecx
  WCHAR v4[260]; // [esp+Ch] [ebp-20Ch] BYREF

  CBackPropSheetPage::_Initialize(this);
  if ( !SHRegGetBoolValueFromHKCUHKLM(L"Control Panel\\Desktop", L"Pattern Upgrade", 0) )
  {
    SHDeleteValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"pattern");
    SHSetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Pattern Upgrade", 1u, L"TRUE", 0xAu);
  }
  *((_DWORD *)this + 1356) = a2;
  if ( g_pActiveDesk )
  {
    *((_DWORD *)this + 1358) = SHRestrictionLookup(
                                 1073741840,
                                 0,
                                 &dword_69803420,
                                 &g_rgRestrictionItemValues,
                                 156,
                                 &g_lRestrictionsVersionNumber) == 0;
    (*(void (__thiscall **)(_DWORD, void *, WCHAR *, int, _DWORD))(*(_DWORD *)g_pActiveDesk + 16))(
      *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 16),
      g_pActiveDesk,
      v4,
      260,
      0);
    if ( !*((_DWORD *)this + 1358) && !IsValidWallpaperType(v4) )
      v4[0] = 0;
    CBackPropSheetPage::_SetNewWallpaper(this, v4, v3);
    CBackPropSheetPage::_StartSizeChecker(this);
  }
}
