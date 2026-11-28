/*
 * XREFs of ?QueryInterface@CRegistryVerbsContextMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69961DD0
 * Callers:
 *     ?QueryInterface@CRegistryVerbsContextMenu@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD080 (-QueryInterface@CRegistryVerbsContextMenu@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AD090 (-QueryInterface@CRegistryVerbsContextMenu@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AD0A0 (-QueryInterface@CRegistryVerbsContextMenu@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AD0B0 (-QueryInterface@CRegistryVerbsContextMenu@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AD0C0 (-QueryInterface@CRegistryVerbsContextMenu@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AD0D0 (-QueryInterface@CRegistryVerbsContextMenu@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AD0E0 (-QueryInterface@CRegistryVerbsContextMenu@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AD0F0 (-QueryInterface@CRegistryVerbsContextMenu@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRegistryVerbsContextMenu::QueryInterface(CRegistryVerbsContextMenu *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, riid, ppv);
}
