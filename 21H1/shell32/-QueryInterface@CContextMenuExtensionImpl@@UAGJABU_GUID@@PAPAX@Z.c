/*
 * XREFs of ?QueryInterface@CContextMenuExtensionImpl@@UAGJABU_GUID@@PAPAX@Z @ 0x69A76C70
 * Callers:
 *     ?QueryInterface@CContextMenuExtensionImpl@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9FC0 (-QueryInterface@CContextMenuExtensionImpl@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContextMenuExtensionImpl@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A9FD0 (-QueryInterface@CContextMenuExtensionImpl@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     _CLibraryFolderContextMenu_CreateInstance@12 @ 0x69C9B760 (_CLibraryFolderContextMenu_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContextMenuExtensionImpl::QueryInterface(CContextMenuExtensionImpl *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981CE18, riid, ppv);
}
