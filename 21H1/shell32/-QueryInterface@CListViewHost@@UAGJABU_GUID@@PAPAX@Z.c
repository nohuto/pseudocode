/*
 * XREFs of ?QueryInterface@CListViewHost@@UAGJABU_GUID@@PAPAX@Z @ 0x69958F10
 * Callers:
 *     ?QueryInterface@CListViewHost@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B1E30 (-QueryInterface@CListViewHost@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B1E40 (-QueryInterface@CListViewHost@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B1E50 (-QueryInterface@CListViewHost@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B1E60 (-QueryInterface@CListViewHost@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B1E70 (-QueryInterface@CListViewHost@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B1E80 (-QueryInterface@CListViewHost@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699B1E90 (-QueryInterface@CListViewHost@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699B1EA0 (-QueryInterface@CListViewHost@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x699B1EB0 (-QueryInterface@CListViewHost@@WCM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x699B1EC0 (-QueryInterface@CListViewHost@@WDA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x699B1ED0 (-QueryInterface@CListViewHost@@WDE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WDI@AGJABU_GUID@@PAPAX@Z @ 0x699B1EE0 (-QueryInterface@CListViewHost@@WDI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699B1EF0 (-QueryInterface@CListViewHost@@WDM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WEA@AGJABU_GUID@@PAPAX@Z @ 0x699B1F00 (-QueryInterface@CListViewHost@@WEA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x699B1F10 (-QueryInterface@CListViewHost@@WEE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B1F20 (-QueryInterface@CListViewHost@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CListViewHost::QueryInterface(CListViewHost *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980AEC8, riid, ppv);
}
