/*
 * XREFs of ?QueryInterface@CTaskConditionCombiner@@UAGJABU_GUID@@PAPAX@Z @ 0x69AFCB60
 * Callers:
 *     ?QueryInterface@CTaskConditionCombiner@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AC8E0 (-QueryInterface@CTaskConditionCombiner@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CTaskConditionCombiner::QueryInterface(CTaskConditionCombiner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CTaskConditionCombiner::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CTaskConditionBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
