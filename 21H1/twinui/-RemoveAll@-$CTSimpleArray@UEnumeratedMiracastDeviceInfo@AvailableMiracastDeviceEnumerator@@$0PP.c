/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QAEXXZ @ 0x10374167
 * Callers:
 *     ??1AvailableMiracastDeviceEnumerator@@UAE@XZ @ 0x10373544 (--1AvailableMiracastDeviceEnumerator@@UAE@XZ.c)
 *     ?Shutdown@AvailableMiracastDeviceEnumerator@@UAGXXZ @ 0x103757C0 (-Shutdown@AvailableMiracastDeviceEnumerator@@UAGXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x102AE542 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     ?Release@DeviceDisplayItem@@QAEKXZ @ 0x1036F2D3 (-Release@DeviceDisplayItem@@QAEKXZ.c)
 */

BOOL __thiscall CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::RemoveAll(
        void **this)
{
  void *v2; // ecx
  unsigned int v3; // edi
  int v4; // ebx
  DeviceDisplayItem *v5; // ecx
  BOOL result; // eax
  int v7; // [esp+4h] [ebp-4h]

  v2 = *this;
  if ( v2 )
  {
    v3 = 0;
    if ( this[1] )
    {
      v4 = 0;
      do
      {
        v7 = (int)*this + v4;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v7 + 4));
        v5 = *(DeviceDisplayItem **)v7;
        if ( *(_DWORD *)v7 )
        {
          *(_DWORD *)v7 = 0;
          DeviceDisplayItem::Release(v5);
        }
        ++v3;
        v4 += 12;
      }
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    result = CTContainer_PolicyLocalMem::DestroyMem(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
  return result;
}
