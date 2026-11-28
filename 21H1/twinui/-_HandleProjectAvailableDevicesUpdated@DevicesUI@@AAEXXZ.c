/*
 * XREFs of ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AAEXXZ @ 0x10403455
 * Callers:
 *     ?_InitProjectList@DevicesUI@@AAEXXZ @ 0x10403894 (-_InitProjectList@DevicesUI@@AAEXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0 (-s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x10402AE5 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyC.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ @ 0x104034CE (-_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ.c)
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 *     ?UpdateList@CProjectDeviceList@@QAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x10406BFD (-UpdateList@CProjectDeviceList@@QAEJABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Micro.c)
 */

void __thiscall DevicesUI::_HandleProjectAvailableDevicesUpdated(DevicesUI *this)
{
  int v2; // eax
  int v3; // ecx
  int v4; // ecx
  int v5; // [esp+Ch] [ebp-10h] BYREF
  int v6; // [esp+10h] [ebp-Ch]
  int v7; // [esp+14h] [ebp-8h]
  int v8; // [esp+18h] [ebp-4h]

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v2 = *((_DWORD *)this + 113);
  v8 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v2 + 36))(*(_DWORD *)(*(_DWORD *)v2 + 36), v2, &v5) >= 0 )
  {
    CProjectDeviceList::UpdateList(&v5, v3);
    v4 = v6;
    *(_DWORD *)(*((_DWORD *)this + 105) + 8) = 0;
    *(_DWORD *)(*((_DWORD *)this + 105) + 4) = v4;
    DevicesUI::_SyncUIToState(this);
    DevicesUI::_HandleProjectConnectionChanged((HINSTANCE)this);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>>::RemoveAll(&v5);
}
