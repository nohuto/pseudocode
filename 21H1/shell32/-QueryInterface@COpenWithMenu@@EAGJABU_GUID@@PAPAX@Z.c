/*
 * XREFs of ?QueryInterface@COpenWithMenu@@EAGJABU_GUID@@PAPAX@Z @ 0x6996C110
 * Callers:
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     ?QueryInterface@COpenWithMenu@@G3AGJABU_GUID@@PAPAX@Z @ 0x699AF210 (-QueryInterface@COpenWithMenu@@G3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@G7AGJABU_GUID@@PAPAX@Z @ 0x699AF220 (-QueryInterface@COpenWithMenu@@G7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GBA@AGJABU_GUID@@PAPAX@Z @ 0x699AF230 (-QueryInterface@COpenWithMenu@@GBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GBE@AGJABU_GUID@@PAPAX@Z @ 0x699AF240 (-QueryInterface@COpenWithMenu@@GBE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall COpenWithMenu::QueryInterface(COpenWithMenu *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980B7F0, riid, ppv);
}
