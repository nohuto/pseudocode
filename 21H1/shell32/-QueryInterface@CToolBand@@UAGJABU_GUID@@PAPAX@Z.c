/*
 * XREFs of ?QueryInterface@CToolBand@@UAGJABU_GUID@@PAPAX@Z @ 0x69CDB4B0
 * Callers:
 *     ?QueryInterface@CToolBand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4880 (-QueryInterface@CToolBand@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CToolBand@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B4890 (-QueryInterface@CToolBand@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CToolBand@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B48A0 (-QueryInterface@CToolBand@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CToolBand@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B48B0 (-QueryInterface@CToolBand@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CToolBand@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B48C0 (-QueryInterface@CToolBand@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CToolBand@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B48D0 (-QueryInterface@CToolBand@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CToolBand::QueryInterface(CToolBand *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69805018, riid, ppv);
}
