/*
 * XREFs of ?TriggerReposition@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@UtagPOINT@@_NPAK@Z @ 0x102B7A45
 * Callers:
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MAEXXZ @ 0x102B7720 (-CancelRearrange@CAppListTileRearrangeBehavior@@MAEXXZ.c)
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102B7770 (-CompleteRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 */

int __thiscall DirectUI::DuiPVLTrigger::TriggerReposition(
        void **this,
        struct DirectUI::Element *a2,
        struct tagPOINT a3,
        int a4,
        unsigned int *a5)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, struct DirectUI::Element *, int, unsigned int *, _DWORD, _DWORD))(*(_DWORD *)*this + 64))(
             *(_DWORD *)(*(_DWORD *)*this + 64),
             *this,
             a2,
             a4,
             a5,
             0,
             0);
  return result;
}
