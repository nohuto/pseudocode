/*
 * XREFs of ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69B30460
 * Callers:
 *     ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AD7E0 (-QueryInterface@CEnumExplorerCommandOverIContextMenu@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AD7F0 (-QueryInterface@CEnumExplorerCommandOverIContextMenu@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumExplorerCommandOverIContextMenu::QueryInterface(
        CEnumExplorerCommandOverIContextMenu *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &stru_69827B68, riid, ppv);
}
