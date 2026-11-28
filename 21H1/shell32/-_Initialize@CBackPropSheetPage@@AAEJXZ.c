/*
 * XREFs of ?_Initialize@CBackPropSheetPage@@AAEJXZ @ 0x69C94197
 * Callers:
 *     ?Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69C93270 (-Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IAEXPAUHWND__@@@Z @ 0x69C945B3 (-_OnInitDialog@CBackPropSheetPage@@IAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AAEJPBG@Z @ 0x69C944AD (-_LoadTempWallpaperSettings@CBackPropSheetPage@@AAEJPBG@Z.c)
 */

int __thiscall CBackPropSheetPage::_Initialize(CBackPropSheetPage *this)
{
  int TempWallpaperSettings; // ecx
  unsigned __int16 v4[260]; // [esp+4h] [ebp-20Ch] BYREF

  TempWallpaperSettings = 0;
  if ( !*((_DWORD *)this + 1371) )
  {
    if ( g_pActiveDesk )
    {
      TempWallpaperSettings = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, int, _DWORD))(*(_DWORD *)g_pActiveDesk + 16))(
                                *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 16),
                                g_pActiveDesk,
                                v4,
                                260,
                                0);
      if ( TempWallpaperSettings >= 0 )
      {
        TempWallpaperSettings = CBackPropSheetPage::_LoadTempWallpaperSettings(this, v4);
        *((_DWORD *)this + 1371) = 1;
      }
    }
  }
  return TempWallpaperSettings;
}
