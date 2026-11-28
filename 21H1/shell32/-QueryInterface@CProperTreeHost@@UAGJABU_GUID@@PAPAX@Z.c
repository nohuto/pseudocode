/*
 * XREFs of ?QueryInterface@CProperTreeHost@@UAGJABU_GUID@@PAPAX@Z @ 0x698E3930
 * Callers:
 *     ?QueryInterface@CProperTreeHost@@WNA@AGJABU_GUID@@PAPAX@Z @ 0x699B19F0 (-QueryInterface@CProperTreeHost@@WNA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WNE@AGJABU_GUID@@PAPAX@Z @ 0x699B1A00 (-QueryInterface@CProperTreeHost@@WNE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WNI@AGJABU_GUID@@PAPAX@Z @ 0x699B1A10 (-QueryInterface@CProperTreeHost@@WNI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WNM@AGJABU_GUID@@PAPAX@Z @ 0x699B1A20 (-QueryInterface@CProperTreeHost@@WNM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WOA@AGJABU_GUID@@PAPAX@Z @ 0x699B1A30 (-QueryInterface@CProperTreeHost@@WOA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WOE@AGJABU_GUID@@PAPAX@Z @ 0x699B1A40 (-QueryInterface@CProperTreeHost@@WOE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WOI@AGJABU_GUID@@PAPAX@Z @ 0x699B1A50 (-QueryInterface@CProperTreeHost@@WOI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WOM@AGJABU_GUID@@PAPAX@Z @ 0x699B1A60 (-QueryInterface@CProperTreeHost@@WOM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WPA@AGJABU_GUID@@PAPAX@Z @ 0x699B1A70 (-QueryInterface@CProperTreeHost@@WPA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WPE@AGJABU_GUID@@PAPAX@Z @ 0x699B1A80 (-QueryInterface@CProperTreeHost@@WPE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CProperTreeHost::QueryInterface(CProperTreeHost *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69806DF8, riid, ppv);
}
