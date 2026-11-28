/*
 * XREFs of ?_GetTokenSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BEF6
 * Callers:
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z @ 0x69B3B9D1 (-_GetCurrentSegmentRange@CMVPEditControl@@AAEJPAU_charrange@@H@Z.c)
 *     ?_OnDetectedChanges@CMVPEditControl@@AAEXXZ @ 0x69B3C967 (-_OnDetectedChanges@CMVPEditControl@@AAEXXZ.c)
 *     ?_OnEditDoubleClick@CMVPEditControl@@AAEHHHI@Z @ 0x69B3CA7C (-_OnEditDoubleClick@CMVPEditControl@@AAEHHHI@Z.c)
 *     ?_OnOuterDragDropDone@CMVPEditControl@@AAEXXZ @ 0x69B3D623 (-_OnOuterDragDropDone@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A (-_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_GetTokenAfter@CMVPEditControl@@AAEJJ@Z @ 0x69B3BEAF (-_GetTokenAfter@CMVPEditControl@@AAEJJ@Z.c)
 */

void __thiscall CMVPEditControl::_GetTokenSelRange(HWND *this, struct _charrange *a2)
{
  LONG TokenAfter; // eax
  LONG cpMax; // [esp-4h] [ebp-18h]
  struct _charrange v5; // [esp+8h] [ebp-Ch] BYREF

  CMVPEditControl::_GetCharacterSelRange(this, &v5);
  TokenAfter = CMVPEditControl::_GetTokenAfter((CMVPEditControl *)this, v5.cpMin);
  cpMax = v5.cpMax;
  a2->cpMin = TokenAfter;
  a2->cpMax = CMVPEditControl::_GetTokenAfter((CMVPEditControl *)this, cpMax);
}
