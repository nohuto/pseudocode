/*
 * XREFs of ?QueryInterface@CSummaryPage@@UAGJABU_GUID@@PAPAX@Z @ 0x69B40220
 * Callers:
 *     ?QueryInterface@CSummaryPage@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ADAD0 (-QueryInterface@CSummaryPage@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSummaryPage@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ADAE0 (-QueryInterface@CSummaryPage@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSummaryPage@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699ADAF0 (-QueryInterface@CSummaryPage@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSummaryPage::QueryInterface(CSummaryPage *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D820, riid, ppv);
}
