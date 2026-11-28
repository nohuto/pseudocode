/*
 * XREFs of ?QueryInterface@CFileAssocList@@UAGJABU_GUID@@PAPAX@Z @ 0x69AC0CF0
 * Callers:
 *     ?QueryInterface@CFileAssocList@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB860 (-QueryInterface@CFileAssocList@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFileAssocList@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699AB870 (-QueryInterface@CFileAssocList@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CFileAssocList::QueryInterface(CFileAssocList *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CFileAssocList::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CAssocListBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
