/*
 * XREFs of ?OnListenedInput@AccountActionsUI@@UAEXPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x10363890
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleHomeAndEndKeys@AccountActionsUI@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x10363CD5 (-_HandleHomeAndEndKeys@AccountActionsUI@@AAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __thiscall AccountActionsUI::OnListenedInput(
        AccountActionsUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( a3 && *((_DWORD *)a3 + 3) == 1 && !*((_DWORD *)a3 + 4) )
    AccountActionsUI::_HandleHomeAndEndKeys((AccountActionsUI *)((char *)this - 132), a3);
}
