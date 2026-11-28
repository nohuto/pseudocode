/*
 * XREFs of ??4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QAEAAU01@ABU01@@Z @ 0x10374B99
 * Callers:
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z @ 0x103750CF (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@DeviceDisplayItem@@QAEKXZ @ 0x1036F2D3 (-Release@DeviceDisplayItem@@QAEKXZ.c)
 */

DeviceDisplayItem **__thiscall AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::operator=(
        DeviceDisplayItem **this,
        int a2)
{
  DeviceDisplayItem *v3; // ecx
  DeviceDisplayItem *v4; // eax
  DeviceDisplayItem *v5; // ebx
  DeviceDisplayItem *v7; // [esp+Ch] [ebp-4h] BYREF

  v3 = *this;
  v4 = *(DeviceDisplayItem **)a2;
  if ( v3 != *(DeviceDisplayItem **)a2 )
  {
    if ( v4 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v4 + 1323);
      v3 = *this;
    }
    *this = v4;
    if ( v3 )
      DeviceDisplayItem::Release(v3);
  }
  v5 = *(DeviceDisplayItem **)(a2 + 4);
  if ( this[1] != v5 )
  {
    v7 = *(DeviceDisplayItem **)(a2 + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v7);
    v7 = this[1];
    this[1] = v5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  }
  *((_BYTE *)this + 8) = *(_BYTE *)(a2 + 8);
  *((_BYTE *)this + 9) = *(_BYTE *)(a2 + 9);
  return this;
}
