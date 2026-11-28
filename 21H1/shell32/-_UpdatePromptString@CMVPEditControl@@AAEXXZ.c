/*
 * XREFs of ?_UpdatePromptString@CMVPEditControl@@AAEXXZ @ 0x69B3E93C
 * Callers:
 *     ?OnDestroy@CMVPEditControl@@UAGJH@Z @ 0x69B39D70 (-OnDestroy@CMVPEditControl@@UAGJH@Z.c)
 *     ?_OnDetectedChanges@CMVPEditControl@@AAEXXZ @ 0x69B3C967 (-_OnDetectedChanges@CMVPEditControl@@AAEXXZ.c)
 *     ?_OnOuterCreate@CMVPEditControl@@AAEJPAUHWND__@@PBUtagCREATESTRUCTW@@@Z @ 0x69B3D3DA (-_OnOuterCreate@CMVPEditControl@@AAEJPAUHWND__@@PBUtagCREATESTRUCTW@@@Z.c)
 *     ?_UpdateOnSelChange@CMVPEditControl@@AAEXXZ @ 0x69B3E85D (-_UpdateOnSelChange@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A (-_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_GetFreeTextRange@CMVPEditControl@@AAEXJPAU_charrange@@@Z @ 0x69B3BC9F (-_GetFreeTextRange@CMVPEditControl@@AAEXJPAU_charrange@@@Z.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BD7A (-_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AAEXXZ @ 0x69B3C0A9 (-_HidePromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_NeedsDelimiter@CMVPEditControl@@AAEHJJ@Z @ 0x69B3C776 (-_NeedsDelimiter@CMVPEditControl@@AAEHJJ@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3DB5E (-_PlaceCursorInPromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_ShowPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3E3D0 (-_ShowPromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ @ 0x69B3E7EE (-_UpdateCurrentText@CMVPEditControl@@AAEJXZ.c)
 */

void __thiscall CMVPEditControl::_UpdatePromptString(HWND *this)
{
  int WindowTextLengthW; // eax
  struct _charrange v3; // [esp+4h] [ebp-14h] BYREF
  struct _charrange v4; // [esp+Ch] [ebp-Ch] BYREF

  if ( this[106] )
  {
    CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
    if ( *((char *)this + 468) < 0 )
      goto LABEL_9;
    CMVPEditControl::_GetCharacterSelRange(this, &v4);
    if ( v4.cpMax == v4.cpMin )
    {
      WindowTextLengthW = GetWindowTextLengthW(this[54]);
      if ( WindowTextLengthW == v4.cpMax )
      {
        CMVPEditControl::_GetFreeTextRange((CMVPEditControl *)this, v4.cpMin, &v4);
        if ( v4.cpMin == v4.cpMax || !CMVPEditControl::_NeedsDelimiter((CMVPEditControl *)this, v4.cpMin, v4.cpMax) )
          CMVPEditControl::_ShowPromptText((CMVPEditControl *)this);
      }
    }
    if ( *((char *)this + 468) < 0 )
    {
LABEL_9:
      CMVPEditControl::_GetCharacterSelRange(this, &v4);
      CMVPEditControl::_GetPromptCharRange((CMVPEditControl *)this, &v3);
      if ( v4.cpMax < v3.cpMin || v4.cpMin < v3.cpMin )
      {
        CMVPEditControl::_HidePromptText((CMVPEditControl *)this);
      }
      else if ( v4.cpMin > v3.cpMin || v4.cpMax > v3.cpMin )
      {
        CMVPEditControl::_PlaceCursorInPromptText((CMVPEditControl *)this);
      }
    }
  }
}
