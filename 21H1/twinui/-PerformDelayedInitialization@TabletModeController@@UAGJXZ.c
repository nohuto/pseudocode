/*
 * XREFs of ?PerformDelayedInitialization@TabletModeController@@UAGJXZ @ 0x101230C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SaveMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z @ 0x10102434 (-SaveMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z @ 0x10123123 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AAEJW4_TABLETMODESTATE@@@Z @ 0x10123145 (-SetWindowManagement@TabletModeController@@AAEJW4_TABLETMODESTATE@@@Z.c)
 *     ?ForceDesktopMode@TabletModeController@@AAEJXZ @ 0x103B4925 (-ForceDesktopMode@TabletModeController@@AAEJXZ.c)
 *     ?TabletModeToast_ShowToast@@YGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B6D25 (-TabletModeToast_ShowToast@@YGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

void *__stdcall TabletModeController::PerformDelayedInitialization(TabletModeController *this)
{
  char *v1; // edi
  void *v2; // ebx
  void *v3; // ebx
  void *v5; // eax
  int v6; // edx
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  v1 = (char *)this - 20;
  if ( *((_BYTE *)this + 384)
    || *((_DWORD *)v1 + 25) != 1
    || (v5 = (void *)TabletModeController::ForceDesktopMode((TabletModeController *)((char *)this - 20)),
        v2 = v5,
        (int)v5 >= 0) )
  {
    v2 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      912,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v5,
      v7,
      v8,
      v9);
  }
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v2,
      v7,
      v8,
      v9);
  if ( *((_DWORD *)this + 104) == 5 && (v3 = (void *)TabletModeToast_ShowToast(*((_DWORD *)this + 20)), (int)v3 < 0) )
  {
    v6 = 228;
  }
  else
  {
    v3 = (void *)TabletModeController::SetWindowManagement(v1, *((_DWORD *)this + 20));
    if ( (int)v3 >= 0 )
    {
      TabletModeController::SaveMode(*((_DWORD *)this + 20));
      TabletModeController::UpdateHideWallpaperIconsForMode(v1, *((_DWORD *)this + 20));
      return 0;
    }
    v6 = 236;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    v3,
    v7,
    v8,
    v9);
  return v3;
}
