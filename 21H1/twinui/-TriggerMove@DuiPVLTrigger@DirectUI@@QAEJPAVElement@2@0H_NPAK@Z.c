/*
 * XREFs of ?TriggerMove@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0H_NPAK@Z @ 0x101BCC13
 * Callers:
 *     ?_PinElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x101BCD9D (-_PinElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AAEXABUCPoint@Geometry@@@Z @ 0x102B7E96 (-_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AAEXABUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 */

int __thiscall DirectUI::DuiPVLTrigger::TriggerMove(
        void **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        bool a5,
        unsigned int *a6)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, struct DirectUI::Element *, struct DirectUI::Element *, int, _DWORD, _DWORD))(*(_DWORD *)*this + 68))(
             *(_DWORD *)(*(_DWORD *)*this + 68),
             *this,
             a2,
             a3,
             a4,
             0,
             0);
  return result;
}
