/*
 * XREFs of ?_RespondToTextChange@CMVPEditControl@@AAEXXZ @ 0x69B3E2B8
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AAEXXZ @ 0x69B3C967 (-_OnDetectedChanges@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     ?_RespondToDelimiter@CMVPEditControl@@AAEXPBG0@Z @ 0x69B3E041 (-_RespondToDelimiter@CMVPEditControl@@AAEXPBG0@Z.c)
 *     ?_RespondToNewFreeText@CMVPEditControl@@AAEXXZ @ 0x69B3E198 (-_RespondToNewFreeText@CMVPEditControl@@AAEXXZ.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ @ 0x69B3E7EE (-_UpdateCurrentText@CMVPEditControl@@AAEJXZ.c)
 */

void __thiscall CMVPEditControl::_RespondToTextChange(unsigned __int16 **this)
{
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_RespondToDelimiter((CMVPEditControl *)this, this[104], this[99]);
  CMVPEditControl::_RespondToNewFreeText((CMVPEditControl *)this);
  this[114] = 0;
  this[113] = 0;
}
