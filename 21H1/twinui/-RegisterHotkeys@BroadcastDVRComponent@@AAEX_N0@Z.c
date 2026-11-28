/*
 * XREFs of ?RegisterHotkeys@BroadcastDVRComponent@@AAEX_N0@Z @ 0x100F358D
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x100B333A (-ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AAEX_N@Z @ 0x100F34F9 (-GameDVRConfigChangedTask@BroadcastDVRComponent@@AAEX_N@Z.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F36E4 (-CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ.c)
 * Callees:
 *     CreationThreadDispatcher::RunAsync__lambda_02888501eee424fd3455586eb536162a___ @ 0x100F35BA (CreationThreadDispatcher--RunAsync__lambda_02888501eee424fd3455586eb536162a___.c)
 */

void __thiscall BroadcastDVRComponent::RegisterHotkeys(BroadcastDVRComponent *this, bool a2, bool a3)
{
  int v4; // ecx
  int v5; // [esp+4h] [ebp-4h]

  v4 = *((_DWORD *)this + 38);
  if ( v4 )
  {
    LOBYTE(v5) = a2;
    BYTE1(v5) = a3;
    CreationThreadDispatcher::RunAsync__lambda_02888501eee424fd3455586eb536162a___(v4, this, v5);
  }
}
