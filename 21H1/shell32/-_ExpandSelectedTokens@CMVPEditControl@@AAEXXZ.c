/*
 * XREFs of ?_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ @ 0x69B3B566
 * Callers:
 *     ?_OnEditDoubleClick@CMVPEditControl@@AAEHHHI@Z @ 0x69B3CA7C (-_OnEditDoubleClick@CMVPEditControl@@AAEHHHI@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AAEJH@Z @ 0x69B3CAF2 (-_OnEditExpandKey@CMVPEditControl@@AAEJH@Z.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AAEJPAUHWND__@@H0I@Z @ 0x69B3D329 (-_OnOuterCommand@CMVPEditControl@@AAEJPAUHWND__@@H0I@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z @ 0x698A5F13 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DropTokens@CMVPEditControl@@AAEJPBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x69B3AEC2 (-_DropTokens@CMVPEditControl@@AAEJPBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AAEJPBU_charrange@@PAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x69B3B5ED (-_FillDSAFromSelection@CMVPEditControl@@AAEJPBU_charrange@@PAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A (-_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 */

void __thiscall CMVPEditControl::_ExpandSelectedTokens(CMVPEditControl *this)
{
  struct _charrange v2; // [esp+4h] [ebp-14h] BYREF
  struct _charrange v3; // [esp+Ch] [ebp-Ch] BYREF

  CMVPEditControl::_GetCharacterSelRange(this, &v2);
  v3.cpMax = 0;
  if ( CDSA_Base<MVPTOKENDATA>::Create((HDSA *)&v3.cpMax, 5) )
  {
    if ( CMVPEditControl::_FillDSAFromSelection(this, &v2, &v3.cpMax) >= 0 )
      CMVPEditControl::_DropTokens(this, (struct _DSA **)&v3.cpMax, 0);
    if ( v3.cpMax )
      DSA_DestroyCallback((HDSA)v3.cpMax, MVPTOKENDATA::s_DestroyCallback, 0);
  }
  v3.cpMin = v2.cpMin;
  v3.cpMax = v2.cpMin;
  CMVPEditControl::_SetSelEx(this, &v3);
}
