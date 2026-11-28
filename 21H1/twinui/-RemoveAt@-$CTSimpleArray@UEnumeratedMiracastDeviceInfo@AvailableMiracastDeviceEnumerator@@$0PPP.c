/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QAEJI@Z @ 0x10375653
 * Callers:
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z @ 0x103750CF (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?Release@DeviceDisplayItem@@QAEKXZ @ 0x1036F2D3 (-Release@DeviceDisplayItem@@QAEKXZ.c)
 */

int __thiscall CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::RemoveAt(
        _DWORD *this,
        unsigned int a2)
{
  int v4; // ebx
  DeviceDisplayItem *v5; // ecx
  int v6; // edx
  size_t v7; // [esp-4h] [ebp-10h]

  if ( a2 >= this[1] )
    return -2147316575;
  v4 = 12 * a2 + *this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v4 + 4));
  v5 = *(DeviceDisplayItem **)v4;
  if ( *(_DWORD *)v4 )
  {
    *(_DWORD *)v4 = 0;
    DeviceDisplayItem::Release(v5);
  }
  v6 = this[1];
  if ( a2 != v6 - 1 )
  {
    LODWORD(v7) = 12 * (v6 - a2) - 12;
    memmove((void *)(*this + 12 * a2), (const void *)(*this + 12 * a2 + 12), v7);
    v6 = this[1];
  }
  this[1] = v6 - 1;
  return 0;
}
