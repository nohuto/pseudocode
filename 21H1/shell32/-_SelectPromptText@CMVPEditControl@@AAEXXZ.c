/*
 * XREFs of ?_SelectPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3E2EC
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AAEXXZ @ 0x69B3C0A9 (-_HidePromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_ProtectAndSelectPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3DBE3 (-_ProtectAndSelectPromptText@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BD7A (-_GetPromptCharRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 */

void __thiscall CMVPEditControl::_SelectPromptText(CMVPEditControl *this)
{
  struct _charrange v2; // [esp+4h] [ebp-14h] BYREF
  struct _charrange v3; // [esp+Ch] [ebp-Ch] BYREF

  CMVPEditControl::_GetPromptCharRange(this, &v2);
  v3.cpMin = v2.cpMax;
  v3.cpMax = v2.cpMin;
  CMVPEditControl::_SetSelEx(this, &v3);
}
