/*
 * XREFs of ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100F7A42
 * Callers:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AAEXXZ @ 0x100F7A61 (-_HandleCrashRecovery@CApplicationTargetingTracker@@AAEXXZ.c)
 *     ??4AC_CLOSE_INFO@@QAEAAU0@ABU0@@Z @ 0x101B0B43 (--4AC_CLOSE_INFO@@QAEAAU0@ABU0@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAUIImmersiveApplication@@ABUCachedAppLocation@CBackstackManager@@PAU34@@Z @ 0x101D5823 (-_AddUpdateItem@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManage.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(int *this, int *a2)
{
  int v3; // edi
  int v5; // [esp+8h] [ebp-4h] BYREF

  v3 = *a2;
  if ( *this != *a2 )
  {
    v5 = *a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v5);
    v5 = *this;
    *this = v3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  }
  return this;
}
