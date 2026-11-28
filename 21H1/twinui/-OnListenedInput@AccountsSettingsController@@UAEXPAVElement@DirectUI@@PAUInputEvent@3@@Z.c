/*
 * XREFs of ?OnListenedInput@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x103627D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleHomeAndEndKeys@AccountsSettingsController@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x10362A6D (-_HandleHomeAndEndKeys@AccountsSettingsController@@AAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __thiscall AccountsSettingsController::OnListenedInput(
        AccountsSettingsController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( a3 && *((_DWORD *)a3 + 3) == 1 && !*((_DWORD *)a3 + 4) )
    AccountsSettingsController::_HandleHomeAndEndKeys((AccountsSettingsController *)((char *)this - 28), a3);
}
