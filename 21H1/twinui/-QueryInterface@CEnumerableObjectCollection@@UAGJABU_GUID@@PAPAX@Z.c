/*
 * XREFs of ?QueryInterface@CEnumerableObjectCollection@@UAGJABU_GUID@@PAPAX@Z @ 0x100BCDC0
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z @ 0x10105160 (-GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@W3AGJABU_GUID@@PAPAX@Z @ 0x101577F0 (-QueryInterface@CEnumerableObjectCollection@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@W7AGJABU_GUID@@PAPAX@Z @ 0x10157800 (-QueryInterface@CEnumerableObjectCollection@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumerableObjectCollection::QueryInterface(CEnumerableObjectCollection *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CEnumerableObjectCollection::QueryInterface'::`2'::qit, riid, ppv);
}
