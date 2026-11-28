/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x103741C1
 * Callers:
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEXPBG@Z @ 0x1037422A (-RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AAEXPBG@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?Release@DeviceDisplayItem@@QAEKXZ @ 0x1036F2D3 (-Release@DeviceDisplayItem@@QAEKXZ.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>>::RemoveAt@<eax>(
        int *a1@<ecx>,
        int a2@<ebx>,
        unsigned int a3)
{
  unsigned int v4; // edx
  int v6; // eax
  DeviceDisplayItem *v7; // ecx
  size_t v8; // [esp-8h] [ebp-10h]

  v4 = a1[1];
  if ( a3 >= v4 )
    return -2147316575;
  v6 = *a1;
  HIDWORD(v8) = a2;
  v7 = *(DeviceDisplayItem **)(*a1 + 4 * a3);
  if ( v7 )
  {
    *(_DWORD *)(v6 + 4 * a3) = 0;
    DeviceDisplayItem::Release(v7);
    v4 = a1[1];
  }
  if ( a3 != v4 - 1 )
  {
    LODWORD(v8) = 4 * (v4 - a3) - 4;
    memmove((void *)(4 * a3 + *a1), (const void *)(4 * a3 + *a1 + 4), v8);
    v4 = a1[1];
  }
  a1[1] = v4 - 1;
  return 0;
}
