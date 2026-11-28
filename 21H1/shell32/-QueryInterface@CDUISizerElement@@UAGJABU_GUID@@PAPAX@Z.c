/*
 * XREFs of ?QueryInterface@CDUISizerElement@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9630
 * Callers:
 *     ?QueryInterface@CDetailsContainer@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1B30 (-QueryInterface@CDetailsContainer@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDetailsContainer@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1B40 (-QueryInterface@CDetailsContainer@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDetailsContainer@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1B50 (-QueryInterface@CDetailsContainer@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CDUISizerElement::QueryInterface(CDUISizerElement *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_69803098, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
