/*
 * XREFs of ?IsValidOpenSearchTemplate@@YGHPBG@Z @ 0x69A871FC
 * Callers:
 *     ?OnInvoke@CTryHarderItemInternet@@UAGJPAUIUnknown@@@Z @ 0x69A8B8C0 (-OnInvoke@CTryHarderItemInternet@@UAGJPAUIUnknown@@@Z.c)
 *     ?ReplaceSearchTerms@@YGJPBG0PAPAG@Z @ 0x69A8BC38 (-ReplaceSearchTerms@@YGJPBG0PAPAG@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AAEJPAUIObjectCollection@@HH@Z @ 0x69A8C316 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AAEJPAUIObjectCollection@@HH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall IsValidOpenSearchTemplate(const WCHAR *this)
{
  int result; // eax

  if ( StrStrW(this, L"{searchTerms}") )
    return 1;
  result = (int)StrStrW(this, L"{searchTerms?}");
  if ( result )
    return 1;
  return result;
}
