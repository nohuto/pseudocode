/*
 * XREFs of ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QAEAAU01@$$QAU01@@Z @ 0x101D87C8
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x100B333A (-ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x101DBB5D (-OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Cap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QAEAAV01@$$QAV01@@Z @ 0x100AB1E2 (--4-$shared_ptr@UViewInfoAuto@@@std@@QAEAAV01@$$QAV01@@Z.c)
 */

int *__thiscall std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
        int *this,
        int *a2)
{
  int v2; // edx
  int v4; // eax
  int v6; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  if ( &v6 != a2 )
  {
    v4 = *a2;
    *a2 = 0;
    v2 = v4;
  }
  v6 = *this;
  *this = v2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  std::shared_ptr<ViewInfoAuto>::operator=(this + 1, a2 + 1);
  return this;
}
