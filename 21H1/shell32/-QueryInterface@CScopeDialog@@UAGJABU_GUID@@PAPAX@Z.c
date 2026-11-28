/*
 * XREFs of ?QueryInterface@CScopeDialog@@UAGJABU_GUID@@PAPAX@Z @ 0x69A56030
 * Callers:
 *     ?QueryInterface@CScopeDialog@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9BC0 (-QueryInterface@CScopeDialog@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A9BD0 (-QueryInterface@CScopeDialog@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A9BE0 (-QueryInterface@CScopeDialog@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699A9BF0 (-QueryInterface@CScopeDialog@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CScopeDialog::QueryInterface(CScopeDialog *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981CC04, riid, ppv);
}
