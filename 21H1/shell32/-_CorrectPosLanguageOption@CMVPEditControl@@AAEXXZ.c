/*
 * XREFs of ?_CorrectPosLanguageOption@CMVPEditControl@@AAEXXZ @ 0x69B3ABD5
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AAEXXZ @ 0x69B3C967 (-_OnDetectedChanges@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A (-_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 */

void __thiscall CMVPEditControl::_CorrectPosLanguageOption(CMVPEditControl *this)
{
  struct _charrange v2; // [esp+4h] [ebp-14h] BYREF
  struct _charrange v3; // [esp+Ch] [ebp-Ch] BYREF

  CMVPEditControl::_GetCharacterSelRange(this, &v2);
  if ( v2.cpMin == v2.cpMax && v2.cpMin > 0 )
  {
    v3.cpMin = v2.cpMin - 1;
    v3.cpMax = v2.cpMin - 1;
    CMVPEditControl::_SetSelEx(this, &v3);
    v3.cpMin = v2.cpMin;
    v3.cpMax = v2.cpMin;
    CMVPEditControl::_SetSelEx(this, &v3);
  }
}
