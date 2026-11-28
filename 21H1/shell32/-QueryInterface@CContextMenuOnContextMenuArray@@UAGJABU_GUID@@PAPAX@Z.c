/*
 * XREFs of ?QueryInterface@CContextMenuOnContextMenuArray@@UAGJABU_GUID@@PAPAX@Z @ 0x69CB6E30
 * Callers:
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B40E0 (-QueryInterface@CContextMenuOnContextMenuArray@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B40F0 (-QueryInterface@CContextMenuOnContextMenuArray@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B4100 (-QueryInterface@CContextMenuOnContextMenuArray@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B4110 (-QueryInterface@CContextMenuOnContextMenuArray@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B4120 (-QueryInterface@CContextMenuOnContextMenuArray@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContextMenuOnContextMenuArray::QueryInterface(
        CContextMenuOnContextMenuArray *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &stru_6982AD60, riid, ppv);
}
