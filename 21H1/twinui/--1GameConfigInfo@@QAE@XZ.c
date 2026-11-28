/*
 * XREFs of ??1GameConfigInfo@@QAE@XZ @ 0x101D87B8
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z @ 0x101DC0E6 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall GameConfigInfo::~GameConfigInfo(HSTRING *this)
{
  if ( this[8] )
    WindowsDeleteString(this[8]);
}
