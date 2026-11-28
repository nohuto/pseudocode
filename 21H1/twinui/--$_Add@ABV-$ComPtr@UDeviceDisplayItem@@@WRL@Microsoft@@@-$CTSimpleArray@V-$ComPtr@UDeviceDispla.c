/*
 * XREFs of ??$_Add@ABV?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@PAI@Z @ 0x103732CF
 * Callers:
 *     ?GetAvailableMiracastDevices@ProjectCharmSession@@UAGJPAV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@@Z @ 0x10373CD0 (-GetAvailableMiracastDevices@ProjectCharmSession@@UAGJPAV-$CCoSimpleArray@V-$ComPtr@UDeviceDispl.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>>::_Add<Microsoft::WRL::ComPtr<DeviceDisplayItem> const &>@<eax>(
        unsigned int *a1@<ecx>,
        unsigned int *a2@<ebx>,
        int *a3,
        int a4)
{
  int v5; // edi
  unsigned int v6; // eax
  int v7; // eax

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    ++a1[1];
    if ( *a1 + 4 * a1[1] != 4 )
    {
      v7 = *a3;
      *(_DWORD *)(*a1 + 4 * a1[1] - 4) = *a3;
      if ( v7 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 5292));
    }
  }
  return v5;
}
