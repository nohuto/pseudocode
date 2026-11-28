/*
 * XREFs of ?Initialize@CEntranceAnimationScheduler@@QAEJABUtagPOINT@@@Z @ 0x1035F3EF
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x10360471 (-_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CON.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1036308D (-_TransitionApplicationPaneContent@AccountsSettingsController@@AAEXPAVElement@DirectUI@@W4TRANSI.c)
 * Callees:
 *     ?Initialize@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJI_N@Z @ 0x102B3B2C (-Initialize@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectU.c)
 */

int __thiscall CEntranceAnimationScheduler::Initialize(CEntranceAnimationScheduler *this, const struct tagPOINT *a2)
{
  int result; // eax

  *(struct tagPOINT *)((char *)this + 4) = *a2;
  result = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
             (unsigned int *)this + 4,
             0,
             1u);
  if ( result >= 0 )
  {
    *((_DWORD *)this + 7) = *((_DWORD *)this + 7) & 0x80000000 | 0x20000000;
    *((_DWORD *)this + 8) = 0;
    *((_DWORD *)this + 9) = 0;
    result = 0;
    *(_BYTE *)this = 1;
  }
  return result;
}
