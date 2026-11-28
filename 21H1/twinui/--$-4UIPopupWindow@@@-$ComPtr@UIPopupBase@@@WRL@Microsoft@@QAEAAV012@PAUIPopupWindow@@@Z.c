/*
 * XREFs of ??$?4UIPopupWindow@@@?$ComPtr@UIPopupBase@@@WRL@Microsoft@@QAEAAV012@PAUIPopupWindow@@@Z @ 0x100E38E1
 * Callers:
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QAEJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E35A2 (-RuntimeClassInitialize@CSolidColorThumbnail@@QAEJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwi.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DD25 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PA.c)
 *     ?InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10378020 (-InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IPopupBase>::operator=<IPopupWindow>(int *this, int a2)
{
  int v4; // [esp+8h] [ebp-4h] BYREF

  v4 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v4);
  v4 = *this;
  *this = a2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  return this;
}
