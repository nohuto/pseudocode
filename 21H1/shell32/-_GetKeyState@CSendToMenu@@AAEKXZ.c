/*
 * XREFs of ?_GetKeyState@CSendToMenu@@AAEKXZ @ 0x69C6D934
 * Callers:
 *     ?_DoDragDrop@CSendToMenu@@AAEJPAUHWND__@@PAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PBG@Z @ 0x69C6D665 (-_DoDragDrop@CSendToMenu@@AAEJPAUHWND__@@PAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PBG@Z.c)
 *     ?_IsDropTarget@CSendToMenu@@AAEHPAUIShellItem2@@@Z @ 0x69C6DCC4 (-_IsDropTarget@CSendToMenu@@AAEHPAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CSendToMenu::_GetKeyState(CSendToMenu *this)
{
  int v1; // esi

  v1 = 1;
  if ( GetAsyncKeyState(17) < 0 )
    v1 = 9;
  if ( GetAsyncKeyState(16) < 0 )
    v1 |= 4u;
  if ( GetAsyncKeyState(18) < 0 )
    return v1 | 0x20;
  return v1;
}
