/*
 * XREFs of ?PopulateTileEvent@CAppListTileElement@@UAGXPAUTileEvent@@@Z @ 0x102B53E0
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x102B4F70 (-OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __stdcall CAppListTileElement::PopulateTileEvent(CAppListTileElement *this, struct TileEvent *a2)
{
  int v2; // esi
  size_t v3; // [esp-4h] [ebp-10h]
  int v4; // [esp+8h] [ebp-4h] BYREF

  LODWORD(v3) = 44;
  memset(a2, 0, v3);
  *((_DWORD *)a2 + 6) = *((_DWORD *)this + 7);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)a2 + 9, (int *)this + 6);
  *((_DWORD *)a2 + 7) = &pszDefault;
  v4 = *((_DWORD *)this + 5);
  v2 = v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v4);
  v4 = *((_DWORD *)a2 + 8);
  *((_DWORD *)a2 + 8) = v2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
}
