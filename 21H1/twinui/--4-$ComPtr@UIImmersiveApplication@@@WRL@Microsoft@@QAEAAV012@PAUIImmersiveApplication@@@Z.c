/*
 * XREFs of ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z @ 0x1009CFA8
 * Callers:
 *     ??0AC_CLOSE_INFO@@QAE@PAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@W4AppCrusherCloseResult@@_N@Z @ 0x1009CF4F (--0AC_CLOSE_INFO@@QAE@PAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCR.c)
 *     ?HandleActivation@CApplicationTargetingTracker@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationManagerSafeForSyncCallouts@@PAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x100BEF90 (-HandleActivation@CApplicationTargetingTracker@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationMan.c)
 *     ?Initialize@CAppCrusherPopup@@UAGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUtagRECT@@@Z @ 0x101B3920 (-Initialize@CAppCrusherPopup@@UAGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATE.c)
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveApplication@@@Z @ 0x101C79C7 (-_OnTargetChanged@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveAppl.c)
 *     ?_CacheAppLayout@CBackstackManager@@AAEJPAUIAppLayout@@@Z @ 0x101D5981 (-_CacheAppLayout@CBackstackManager@@AAEJPAUIAppLayout@@@Z.c)
 *     ?BeginOperation@DragViewTracker@@UAGJABU_GUID@@0PAUIImmersiveApplication@@@Z @ 0x10230DD0 (-BeginOperation@DragViewTracker@@UAGJABU_GUID@@0PAUIImmersiveApplication@@@Z.c)
 *     ?InvokeForApp@AppBarInvoker@@UAGJPAUIImmersiveApplication@@@Z @ 0x102356F0 (-InvokeForApp@AppBarInvoker@@UAGJPAUIImmersiveApplication@@@Z.c)
 *     ?StartSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z @ 0x10235850 (-StartSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z.c)
 *     ?SetTargetViewApplication@CProjectionContext@@UAGXPAUIImmersiveApplication@@@Z @ 0x10341340 (-SetTargetViewApplication@CProjectionContext@@UAGXPAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(int *this, int a2)
{
  int v4; // [esp+8h] [ebp-4h] BYREF

  if ( *this != a2 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v4);
    v4 = *this;
    *this = a2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  }
  return this;
}
