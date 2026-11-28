/*
 * XREFs of ?QueryInterface@CBitBucket@@UAGJABU_GUID@@PAPAX@Z @ 0x69963160
 * Callers:
 *     ?QueryInterface@CBitBucket@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC610 (-QueryInterface@CBitBucket@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBitBucket@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC620 (-QueryInterface@CBitBucket@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AC630 (-QueryInterface@CBitBucket@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AC640 (-QueryInterface@CBitBucket@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AC650 (-QueryInterface@CBitBucket@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AC660 (-QueryInterface@CBitBucket@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AC670 (-QueryInterface@CBitBucket@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699AC680 (-QueryInterface@CBitBucket@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AC690 (-QueryInterface@CBitBucket@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBitBucket::QueryInterface(CBitBucket *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980B2F8, riid, ppv);
}
