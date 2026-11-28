/*
 * XREFs of ?_ParseQuickParse@CShellUrl@@AAEJPBGK@Z @ 0x69B465CA
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 * Callees:
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _GetUrlSchemeW@4 @ 0x6996BD02 (_GetUrlSchemeW@4.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 */

HRESULT __thiscall CShellUrl::_ParseQuickParse(LPITEMIDLIST *this, PCWSTR pszName, char a3)
{
  int CanContinue; // esi
  UINT UrlSchemeW; // eax

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    UrlSchemeW = GetUrlSchemeW(pszName);
    if ( UrlSchemeW )
    {
      if ( (a3 & 4) == 0
        || UrlSchemeW == -1
        || UrlSchemeW == 10
        || UrlSchemeW == 12
        || UrlSchemeW == 26
        || UrlSchemeW == 14
        || UrlSchemeW == 18
        || UrlSchemeW == 17 )
      {
        return SHParseDisplayName(pszName, 0, this + 6, 0, 0);
      }
    }
  }
  return CanContinue;
}
