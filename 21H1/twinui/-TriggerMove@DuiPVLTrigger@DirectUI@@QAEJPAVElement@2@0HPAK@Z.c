/*
 * XREFs of ?TriggerMove@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0HPAK@Z @ 0x102B7A11
 * Callers:
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AAEXI@Z @ 0x102B7BE9 (-_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AAEXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 */

int __thiscall DirectUI::DuiPVLTrigger::TriggerMove(
        void **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        unsigned int *a5)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, struct DirectUI::Element *, struct DirectUI::Element *, int, int, _DWORD))(*(_DWORD *)*this + 68))(
             *(_DWORD *)(*(_DWORD *)*this + 68),
             *this,
             a2,
             a3,
             a4,
             1,
             0);
  return result;
}
