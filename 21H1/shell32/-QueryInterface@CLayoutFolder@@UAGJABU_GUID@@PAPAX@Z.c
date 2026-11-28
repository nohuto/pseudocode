/*
 * XREFs of ?QueryInterface@CLayoutFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69B14B50
 * Callers:
 *     ?QueryInterface@CLayoutFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ACF20 (-QueryInterface@CLayoutFolder@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699ACF30 (-QueryInterface@CLayoutFolder@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699ACF40 (-QueryInterface@CLayoutFolder@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699ACF50 (-QueryInterface@CLayoutFolder@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699ACF60 (-QueryInterface@CLayoutFolder@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699ACF70 (-QueryInterface@CLayoutFolder@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699ACF80 (-QueryInterface@CLayoutFolder@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699ACF90 (-QueryInterface@CLayoutFolder@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLayoutFolder::QueryInterface(CLayoutFolder *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D588, riid, ppv);
}
