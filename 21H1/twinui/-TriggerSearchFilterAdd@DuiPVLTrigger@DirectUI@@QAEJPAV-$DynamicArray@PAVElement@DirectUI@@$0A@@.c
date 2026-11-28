/*
 * XREFs of ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@PAVElement@2@PAV?$DynamicArray@I$0A@@2@HPAK@Z @ 0x10406B97
 * Callers:
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QAEXXZ @ 0x10406892 (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QAEXXZ.c)
 *     ?UpdateList@CProjectDeviceList@@QAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x10406BFD (-UpdateList@CProjectDeviceList@@QAEJABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Micro.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 */

int __thiscall DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(void **this, int a2, int a3, int a4, int a5, int a6)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, int, int, int, int, int, _DWORD))(*(_DWORD *)*this + 108))(
             *(_DWORD *)(*(_DWORD *)*this + 108),
             *this,
             a2,
             a3,
             a4,
             1,
             1,
             0);
  return result;
}
