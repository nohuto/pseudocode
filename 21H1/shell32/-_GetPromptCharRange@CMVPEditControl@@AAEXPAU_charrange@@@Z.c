/*
 * XREFs of ?_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BD7A
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AAEXXZ @ 0x69B3C0A9 (-_HidePromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z @ 0x69B3CBF5 (-_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z.c)
 *     ?_OnEditMouseButton@CMVPEditControl@@AAEHIIHH@Z @ 0x69B3CE56 (-_OnEditMouseButton@CMVPEditControl@@AAEHIIHH@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3DB5E (-_PlaceCursorInPromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_SelectPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3E2EC (-_SelectPromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AAEJJ@Z @ 0x69B3E472 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AAEJJ@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AAEXXZ @ 0x69B3E93C (-_UpdatePromptString@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CMVPEditControl::_GetPromptCharRange(CMVPEditControl *this, struct _charrange *a2)
{
  LONG v3; // ecx

  if ( *((char *)this + 468) >= 0 )
  {
    v3 = 0x7FFFFFFF;
    a2->cpMax = 0x7FFFFFFF;
  }
  else
  {
    a2->cpMax = GetWindowTextLengthW(*((HWND *)this + 54));
    if ( a2->cpMax - lstrlenW(*((LPCWSTR *)this + 106)) >= 0 )
      v3 = a2->cpMax - lstrlenW(*((LPCWSTR *)this + 106));
    else
      v3 = 0;
  }
  a2->cpMin = v3;
}
