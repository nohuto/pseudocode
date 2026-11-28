/*
 * XREFs of ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@_NPAK@Z @ 0x10406BCD
 * Callers:
 *     ?RemoveTile@CCollapsibleDeviceList@@QAEJPBG@Z @ 0x1040693D (-RemoveTile@CCollapsibleDeviceList@@QAEJPBG@Z.c)
 *     ?UpdateList@CProjectDeviceList@@QAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x10406BFD (-UpdateList@CProjectDeviceList@@QAEJABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Micro.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 */

int __thiscall DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete(void **this, int a2, int a3, int a4)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, int, int, int, _DWORD))(*(_DWORD *)*this + 104))(
             *(_DWORD *)(*(_DWORD *)*this + 104),
             *this,
             a2,
             1,
             1,
             0);
  return result;
}
