/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x10402AE5
 * Callers:
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AAEXXZ @ 0x10403455 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?Release@DeviceDisplayItem@@QAEKXZ @ 0x1036F2D3 (-Release@DeviceDisplayItem@@QAEKXZ.c)
 */

void __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>>::RemoveAll(
        _DWORD *this)
{
  _DWORD *v2; // eax
  unsigned int i; // edi
  DeviceDisplayItem *v4; // ecx

  v2 = (_DWORD *)*this;
  if ( *this )
  {
    for ( i = 0; i < this[1]; ++i )
    {
      v2 = (_DWORD *)*this;
      v4 = *(DeviceDisplayItem **)(*this + 4 * i);
      if ( v4 )
      {
        v2[i] = 0;
        DeviceDisplayItem::Release(v4);
        v2 = (_DWORD *)*this;
      }
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
