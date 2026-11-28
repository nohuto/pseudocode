/*
 * XREFs of ?QueryInterface@ViewControl@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9760
 * Callers:
 *     ?QueryInterface@ViewControl@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699AF760 (-QueryInterface@ViewControl@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@ViewControl@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699AF770 (-QueryInterface@ViewControl@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@ViewControl@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699AF780 (-QueryInterface@ViewControl@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall ViewControl::QueryInterface(ViewControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_69803138, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
