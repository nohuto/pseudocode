/*
 * XREFs of ??$?4UIDCompositionVisual2@@@?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QAEAAV012@ABV?$ComPtr@UIDCompositionVisual2@@@12@@Z @ 0x1022B633
 * Callers:
 *     ?AddVisual@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnailChild@@_N0@Z @ 0x100E1F00 (-AddVisual@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnailChild@@_N0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=<IDCompositionVisual2>(int *this, int *a2)
{
  int v3; // esi
  int v5; // [esp+8h] [ebp-4h] BYREF

  v5 = *a2;
  v3 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v5);
  v5 = *this;
  *this = v3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return this;
}
