/*
 * XREFs of ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1803533DC
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18035385C (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18035460C (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x1803548C0 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x1803559A0 (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x180356328 (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x180356548 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180356B6C (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_GetPromptCharRange(CMVPEditControl *this, struct _charrange *a2)
{
  LONG v2; // ebx

  v2 = 0;
  if ( *((char *)this + 704) >= 0 )
  {
    v2 = 0x7FFFFFFF;
    a2->cpMax = 0x7FFFFFFF;
  }
  else
  {
    a2->cpMax = GetWindowTextLengthW(*((HWND *)this + 44));
    if ( a2->cpMax - lstrlenW(*((LPCWSTR *)this + 80)) >= 0 )
      v2 = a2->cpMax - lstrlenW(*((LPCWSTR *)this + 80));
  }
  a2->cpMin = v2;
}
