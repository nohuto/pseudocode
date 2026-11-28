/*
 * XREFs of ?QueryInterface@CMVPEditControl@@UAGJABU_GUID@@PAPAX@Z @ 0x698C87C0
 * Callers:
 *     ?QueryInterface@CMVPEditControl@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AD9E0 (-QueryInterface@CMVPEditControl@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AD9F0 (-QueryInterface@CMVPEditControl@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699ADA00 (-QueryInterface@CMVPEditControl@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699ADA10 (-QueryInterface@CMVPEditControl@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699ADA20 (-QueryInterface@CMVPEditControl@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699ADA30 (-QueryInterface@CMVPEditControl@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WMM@AGJABU_GUID@@PAPAX@Z @ 0x699ADA40 (-QueryInterface@CMVPEditControl@@WMM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMVPEditControl::QueryInterface(CMVPEditControl *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_698028C0, riid, ppv);
  if ( result < 0 )
    return CPropertyControlBase::QueryInterface(this, riid, ppv);
  return result;
}
