/*
 * XREFs of ?QueryInterface@CDeskHtmlProp@@UAGJABU_GUID@@PAPAX@Z @ 0x69C7CC80
 * Callers:
 *     ?QueryInterface@CDeskHtmlProp@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B35F0 (-QueryInterface@CDeskHtmlProp@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B3600 (-QueryInterface@CDeskHtmlProp@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B3610 (-QueryInterface@CDeskHtmlProp@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDeskHtmlProp@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B3620 (-QueryInterface@CDeskHtmlProp@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDeskHtmlProp::QueryInterface(CDeskHtmlProp *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E518, riid, ppv);
}
