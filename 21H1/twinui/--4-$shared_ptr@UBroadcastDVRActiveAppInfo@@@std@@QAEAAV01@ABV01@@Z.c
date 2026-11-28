/*
 * XREFs of ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QAEAAV01@ABV01@@Z @ 0x100A8C5E
 * Callers:
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QAEAAU01@ABU01@@Z @ 0x100A8C38 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x100B333A (-ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x101DBB5D (-OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Cap.c)
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AAEXPAUHWND__@@K@Z @ 0x101DBEA6 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AAEXPAUHWND__@@K@Z.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z @ 0x101DC0E6 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

_DWORD *__thiscall std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(_DWORD *this, int *a2)
{
  int v3; // edx
  int v4; // eax
  std::_Ref_count_base *v5; // ecx

  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
  v5 = (std::_Ref_count_base *)this[1];
  this[1] = v3;
  *this = v4;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return this;
}
