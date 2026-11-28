/*
 * XREFs of ?QueryInterface@CRegTreeItemBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69B42020
 * Callers:
 *     _CShowDWMTreeItem_CreateInstance@12 @ 0x69B42240 (_CShowDWMTreeItem_CreateInstance@12.c)
 *     _CThumbnailsOrIconRegTreeItem_CreateInstance@12 @ 0x69B42330 (_CThumbnailsOrIconRegTreeItem_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRegTreeItemBase::QueryInterface(CRegTreeItemBase *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CRegTreeItemBase::QueryInterface'::`2'::qit, riid, ppv);
}
