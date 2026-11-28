/*
 * XREFs of ?OnListenedInput@SettingsController@@UAEXPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x1035F800
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleHomeAndEndKeys@SettingsController@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x1035FBB5 (-_HandleHomeAndEndKeys@SettingsController@@AAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __thiscall SettingsController::OnListenedInput(
        SettingsController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( a3 && *((_DWORD *)a3 + 3) == 1 && !*((_DWORD *)a3 + 4) )
    SettingsController::_HandleHomeAndEndKeys((SettingsController *)((char *)this - 28), a3);
}
