/*
 * XREFs of ?QueryInterface@CBarrierPage@@UAGJABU_GUID@@PAPAX@Z @ 0x69BFB110
 * Callers:
 *     ?QueryInterface@CBarrierPage@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1BB0 (-QueryInterface@CBarrierPage@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1BC0 (-QueryInterface@CBarrierPage@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1BD0 (-QueryInterface@CBarrierPage@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B1BE0 (-QueryInterface@CBarrierPage@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WJI@AGJABU_GUID@@PAPAX@Z @ 0x699B1BF0 (-QueryInterface@CBarrierPage@@WJI@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CBarrierPage::QueryInterface(CBarrierPage *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CBarrierPage::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
