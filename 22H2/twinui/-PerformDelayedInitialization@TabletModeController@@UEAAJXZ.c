/*
 * XREFs of ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x18009C360
 * Callers:
 *     <none>
 * Callees:
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180021968 (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18009C3EC (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x18009C418 (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x18009C45C (-ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ.c)
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x1803D6F48 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803DA7DC (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

__int64 __fastcall TabletModeController::PerformDelayedInitialization(TabletModeController *this)
{
  char *v1; // rsi
  TabletModeController *v3; // rcx
  int v4; // edi
  __int64 v5; // rcx
  int v6; // edi
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)this - 40;
  if ( TabletModeController::ShouldForceDesktopMode((TabletModeController *)((char *)this - 40))
    && (v8 = TabletModeController::ForceDesktopMode(v3), v4 = v8, v8 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x390,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v4 = 0;
  }
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDF,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v4);
  if ( *((_DWORD *)this + 174) == 5 && (v6 = TabletModeToast_ShowToast(*((unsigned int *)this + 38)), v6 < 0) )
  {
    v9 = 228LL;
  }
  else
  {
    v6 = TabletModeController::SetWindowManagement(v1, *((unsigned int *)this + 38));
    if ( v6 >= 0 )
    {
      TabletModeController::SaveMode(v5, *((_DWORD *)this + 38));
      TabletModeController::UpdateHideWallpaperIconsForMode(v1, *((unsigned int *)this + 38));
      return 0LL;
    }
    v9 = 236LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
