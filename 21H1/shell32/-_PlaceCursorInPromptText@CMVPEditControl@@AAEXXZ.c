/*
 * XREFs of ?_PlaceCursorInPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3DB5E
 * Callers:
 *     ?_OnEditMouseButton@CMVPEditControl@@AAEHIIHH@Z @ 0x69B3CE56 (-_OnEditMouseButton@CMVPEditControl@@AAEHIIHH@Z.c)
 *     ?_ShowPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3E3D0 (-_ShowPromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AAEXXZ @ 0x69B3E93C (-_UpdatePromptString@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BD7A (-_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 */

void __thiscall CMVPEditControl::_PlaceCursorInPromptText(CMVPEditControl *this)
{
  struct _charrange v2; // [esp+4h] [ebp-Ch] BYREF

  CMVPEditControl::_GetPromptCharRange(this, &v2);
  v2.cpMax = v2.cpMin;
  CMVPEditControl::_SetSelEx(this, &v2);
}
