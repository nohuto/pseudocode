/*
 * XREFs of ?_IsLocaleEqual@@YG_NPBGI0@Z @ 0x69CF52E6
 * Callers:
 *     ?GetSearchKeyFlags@@YG?AW4SEARCHKEY_FLAGS@@PBG@Z @ 0x69CF51BE (-GetSearchKeyFlags@@YG-AW4SEARCHKEY_FLAGS@@PBG@Z.c)
 *     ?LocaleHasReverseDiacritics@@YG_NPBG@Z @ 0x69CF5208 (-LocaleHasReverseDiacritics@@YG_NPBG@Z.c)
 * Callees:
 *     <none>
 */

bool __userpurge _IsLocaleEqual@<al>(
        unsigned int a1@<edx>,
        const WCHAR *a2@<ecx>,
        PCNZWCH lpString2,
        unsigned int a4,
        const unsigned __int16 *a5)
{
  int v6; // ecx

  if ( wcslen(lpString2) >= a1 )
    v6 = a1;
  else
    v6 = wcslen(lpString2);
  return CompareStringW(0x7Fu, 1u, a2, a1, lpString2, v6) == 2;
}
