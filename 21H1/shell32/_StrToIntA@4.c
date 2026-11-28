/*
 * XREFs of _StrToIntA@4 @ 0x6997D8DB
 * Callers:
 *     ?HtmlUnescapeUTF8EntitiesInPlaceA@@YGHPADH@Z @ 0x69D0F9DD (-HtmlUnescapeUTF8EntitiesInPlaceA@@YGHPADH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StrToIntA(PCSTR pszSrc)
{
  return __imp__StrToIntA@4(pszSrc);
}
