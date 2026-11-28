/*
 * XREFs of ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QAE@XZ @ 0x101D84D2
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x100B333A (-ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ??0BroadcastDVRComponent@@QAE@XZ @ 0x100F075C (--0BroadcastDVRComponent@@QAE@XZ.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x101DBB5D (-OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Cap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(
        int *this)
{
  std::_Ref_count_base *v2; // ecx

  v2 = (std::_Ref_count_base *)this[2];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this);
}
