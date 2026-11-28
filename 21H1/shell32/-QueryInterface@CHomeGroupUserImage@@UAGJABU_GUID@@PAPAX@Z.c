/*
 * XREFs of ?QueryInterface@CHomeGroupUserImage@@UAGJABU_GUID@@PAPAX@Z @ 0x69B69BD0
 * Callers:
 *     ?QueryInterface@CHomeGroupUserImage@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE610 (-QueryInterface@CHomeGroupUserImage@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserImage@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE620 (-QueryInterface@CHomeGroupUserImage@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserImage@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AE630 (-QueryInterface@CHomeGroupUserImage@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserImage@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AE640 (-QueryInterface@CHomeGroupUserImage@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CHomeGroupUserImage::QueryInterface(CHomeGroupUserImage *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CHomeGroupUserImage::QueryInterface'::`2'::qit, riid, ppv);
}
