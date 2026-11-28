/*
 * XREFs of ?GetAvailableMiracastDevices@ProjectCharmSession@@UAGJPAV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@@Z @ 0x10373CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ??$_Add@ABV?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@PAI@Z @ 0x103732CF (--$_Add@ABV-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UDeviceDispla.c)
 */

int __stdcall ProjectCharmSession::GetAvailableMiracastDevices(int a1, unsigned int *a2)
{
  int v2; // esi
  int v3; // ecx
  unsigned int *i; // ebx
  int v5; // eax
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 40));
  for ( i = 0; (unsigned int)i < *(_DWORD *)(a1 + 88); v2 = v5 )
  {
    if ( v2 < 0 )
      break;
    v5 = CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>>::_Add<Microsoft::WRL::ComPtr<DeviceDisplayItem> const &>(
           a2,
           i,
           (int *)(*(_DWORD *)(a1 + 84) + 4 * (_DWORD)i),
           v3);
    i = (unsigned int *)((char *)i + 1);
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v2;
}
