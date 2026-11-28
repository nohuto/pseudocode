/*
 * XREFs of ??1Payload@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAE@XZ @ 0x102CAF60
 * Callers:
 *     ?GetCachedView@CPickerController@@UAGJPAUIShellItem@@PAPAUIShellView@@@Z @ 0x103239A0 (-GetCachedView@CPickerController@@UAGJPAUIShellItem@@PAPAUIShellView@@@Z.c)
 *     ?SetCachedView@CPickerController@@UAGJPAUIShellItem@@PAUIShellView@@@Z @ 0x10325F50 (-SetCachedView@CPickerController@@UAGJPAUIShellItem@@PAUIShellView@@@Z.c)
 *     ?v_GetCorrespondingShellView@CPickerController@@MAEJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@PA_NPAPAUIShellView@@@Z @ 0x10328940 (-v_GetCorrespondingShellView@CPickerController@@MAEJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@PA_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Payload::~Payload(
        int *this)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this);
}
