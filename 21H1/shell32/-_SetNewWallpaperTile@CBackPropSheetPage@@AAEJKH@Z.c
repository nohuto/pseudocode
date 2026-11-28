/*
 * XREFs of ?_SetNewWallpaperTile@CBackPropSheetPage@@AAEJKH@Z @ 0x69C94E58
 * Callers:
 *     ?Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69C93670 (-Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CBackPropSheetPage::_SetNewWallpaperTile(CBackPropSheetPage *this, unsigned int a2, int a3)
{
  int v3; // ecx
  unsigned int v5[2]; // [esp+0h] [ebp-Ch] BYREF

  v3 = -2147418113;
  if ( g_pActiveDesk )
  {
    v5[0] = 8;
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *, _DWORD))(*(_DWORD *)g_pActiveDesk + 24))(
      *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 24),
      g_pActiveDesk,
      v5,
      0);
    v5[1] = a2;
    return (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _DWORD))(*(_DWORD *)g_pActiveDesk + 28))(
             *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 28),
             g_pActiveDesk,
             v5,
             0);
  }
  return v3;
}
