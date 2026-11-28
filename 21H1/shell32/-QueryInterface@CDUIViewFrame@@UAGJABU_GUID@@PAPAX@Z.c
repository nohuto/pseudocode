/*
 * XREFs of ?QueryInterface@CDUIViewFrame@@UAGJABU_GUID@@PAPAX@Z @ 0x698DD430
 * Callers:
 *     ?QueryInterface@CDUIViewFrame@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AF390 (-QueryInterface@CDUIViewFrame@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AF3A0 (-QueryInterface@CDUIViewFrame@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AF3B0 (-QueryInterface@CDUIViewFrame@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AF3C0 (-QueryInterface@CDUIViewFrame@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AF3D0 (-QueryInterface@CDUIViewFrame@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AF3E0 (-QueryInterface@CDUIViewFrame@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699AF3F0 (-QueryInterface@CDUIViewFrame@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AF400 (-QueryInterface@CDUIViewFrame@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDUIViewFrame::QueryInterface(CDUIViewFrame *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69806070, riid, ppv);
}
