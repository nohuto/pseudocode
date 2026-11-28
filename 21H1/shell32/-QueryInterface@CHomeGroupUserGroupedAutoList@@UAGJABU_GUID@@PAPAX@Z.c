/*
 * XREFs of ?QueryInterface@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z @ 0x69C48680
 * Callers:
 *     ?QueryInterface@CHomeGroupUserGroupedAutoList@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2810 (-QueryInterface@CHomeGroupUserGroupedAutoList@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedAutoList@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2820 (-QueryInterface@CHomeGroupUserGroupedAutoList@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CHomeGroupUserGroupedAutoList::QueryInterface(
        CHomeGroupUserGroupedAutoList *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CHomeGroupUserGroupedAutoList::QueryInterface'::`2'::qit, riid, ppv);
}
