/*
 * XREFs of ?QueryInterface@CFSTransfer@@UAGJABU_GUID@@PAPAX@Z @ 0x69C14FE0
 * Callers:
 *     ?QueryInterface@CFSTransfer@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2140 (-QueryInterface@CFSTransfer@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2150 (-QueryInterface@CFSTransfer@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B2160 (-QueryInterface@CFSTransfer@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B2170 (-QueryInterface@CFSTransfer@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B2180 (-QueryInterface@CFSTransfer@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B2190 (-QueryInterface@CFSTransfer@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B21A0 (-QueryInterface@CFSTransfer@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFSTransfer::QueryInterface(CFSTransfer *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CFSTransfer::QueryInterface'::`2'::qit, riid, ppv);
}
