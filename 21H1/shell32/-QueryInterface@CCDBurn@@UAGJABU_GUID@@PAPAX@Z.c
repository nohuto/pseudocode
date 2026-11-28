/*
 * XREFs of ?QueryInterface@CCDBurn@@UAGJABU_GUID@@PAPAX@Z @ 0x6996CBE0
 * Callers:
 *     ?QueryInterface@CCDBurn@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A8B60 (-QueryInterface@CCDBurn@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A8B70 (-QueryInterface@CCDBurn@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699A8B80 (-QueryInterface@CCDBurn@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699A8B90 (-QueryInterface@CCDBurn@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699A8BA0 (-QueryInterface@CCDBurn@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699A8BB0 (-QueryInterface@CCDBurn@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699A8BC0 (-QueryInterface@CCDBurn@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699A8BD0 (-QueryInterface@CCDBurn@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x699A8BE0 (-QueryInterface@CCDBurn@@WCM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x699A8BF0 (-QueryInterface@CCDBurn@@WDA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x699A8C00 (-QueryInterface@CCDBurn@@WDE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WDI@AGJABU_GUID@@PAPAX@Z @ 0x699A8C10 (-QueryInterface@CCDBurn@@WDI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699A8C20 (-QueryInterface@CCDBurn@@WDM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699A8C30 (-QueryInterface@CCDBurn@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCDBurn::QueryInterface(CCDBurn *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980B860, riid, ppv);
}
