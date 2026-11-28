/*
 * XREFs of StripLocaleNameFromLastHyphenOrUnderscore @ 0x18000FA98
 * Callers:
 *     ResolveLocaleName @ 0x180012F30 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x1800131A0 (ResolveLocaleHashNode.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall StripLocaleNameFromLastHyphenOrUnderscore(unsigned __int64 a1, _WORD *a2)
{
  _WORD *result; // rax

  result = a2;
  if ( (unsigned __int64)a2 > a1 )
  {
    do
      --result;
    while ( *result != 45 && (unsigned __int64)result > a1 && *result != 95 );
    if ( result != a2 )
      *result = 0;
  }
  return result;
}
