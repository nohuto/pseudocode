/*
 * XREFs of ??0GameConfigInfo@@QAE@XZ @ 0x100B77BE
 * Callers:
 *     ??0?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@QAE@XZ @ 0x100B7788 (--0-$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@QAE@XZ.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z @ 0x101DC0E6 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z.c)
 * Callees:
 *     <none>
 */

GameConfigInfo *__thiscall GameConfigInfo::GameConfigInfo(GameConfigInfo *this)
{
  *(_WORD *)this = 0;
  *(_DWORD *)((char *)this + 3) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  return this;
}
