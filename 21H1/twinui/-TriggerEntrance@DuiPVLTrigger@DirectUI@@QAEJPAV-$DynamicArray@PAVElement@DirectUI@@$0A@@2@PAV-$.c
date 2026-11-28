/*
 * XREFs of ?TriggerEntrance@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@PAV?$DynamicArray@UtagPOINT@@$0A@@2@PAK@Z @ 0x1035F949
 * Callers:
 *     ?Animate@CEntranceAnimationScheduler@@QAEJXZ @ 0x1035F199 (-Animate@CEntranceAnimationScheduler@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 */

int __thiscall DirectUI::DuiPVLTrigger::TriggerEntrance(void **this, int a2, int a3, int a4)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, int, int, _DWORD))(*(_DWORD *)*this + 120))(
             *(_DWORD *)(*(_DWORD *)*this + 120),
             *this,
             a2,
             a3,
             0);
  return result;
}
