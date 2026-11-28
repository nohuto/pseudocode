/*
 * XREFs of ?QueryInterface@CTaskCondition@@UAGJABU_GUID@@PAPAX@Z @ 0x698ADE40
 * Callers:
 *     ?QueryInterface@CTaskCondition@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AC8D0 (-QueryInterface@CTaskCondition@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CTaskCondition::QueryInterface(CTaskCondition *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CTaskCondition::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CTaskConditionBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
