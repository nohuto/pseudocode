/*
 * XREFs of ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AAEJPBG@Z @ 0x69C944AD
 * Callers:
 *     ?_Initialize@CBackPropSheetPage@@AAEJXZ @ 0x69C94197 (-_Initialize@CBackPropSheetPage@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CBackPropSheetPage::_LoadTempWallpaperSettings(LPWSTR *this, const unsigned __int16 *psz2)
{
  unsigned __int16 *v4; // [esp+0h] [ebp-424h]
  unsigned int v5; // [esp+4h] [ebp-420h]
  DWORD pcbData; // [esp+Ch] [ebp-418h] BYREF
  WCHAR psz1[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR psz[260]; // [esp+218h] [ebp-20Ch] BYREF

  if ( (*(int (__thiscall **)(_DWORD, void *, WCHAR *, int, int))(*(_DWORD *)g_pActiveDesk + 16))(
         *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 16),
         g_pActiveDesk,
         psz,
         260,
         2) >= 0
    && psz[0]
    && !this[1368]
    && SHRegGetStringEx(
         L"Control Panel\\Desktop",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_69899064,
         2u,
         psz1,
         0x104u,
         v4,
         v5) >= 0
    && !StrCmpIW(psz1, psz2) )
  {
    Str_SetPtrW(this + 1362, psz);
    Str_SetPtrW(this + 1363, psz);
  }
  Str_SetPtrW(this + 1364, psz2);
  pcbData = 8;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Control Panel\\Desktop",
    L"ConvertedWallpaper Last WriteTime",
    0,
    this + 1366,
    &pcbData);
  return 0;
}
