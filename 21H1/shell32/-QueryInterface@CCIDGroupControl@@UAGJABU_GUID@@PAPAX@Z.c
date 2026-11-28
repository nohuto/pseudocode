/*
 * XREFs of ?QueryInterface@CCIDGroupControl@@UAGJABU_GUID@@PAPAX@Z @ 0x698F8C90
 * Callers:
 *     ?QueryInterface@CCIDGroupControl@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1920 (-QueryInterface@CCIDGroupControl@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCIDGroupControl::QueryInterface(CCIDGroupControl *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCIDGroupControl::QueryInterface'::`2'::qit, riid, ppv);
}
