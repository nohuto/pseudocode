/*
 * XREFs of ?QueryInterface@CIconListControl@@UAGJABU_GUID@@PAPAX@Z @ 0x698C8DD0
 * Callers:
 *     _CIconListControl_CreateInstance@12 @ 0x698C92D0 (_CIconListControl_CreateInstance@12.c)
 *     ?QueryInterface@CIconListControl@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ACB00 (-QueryInterface@CIconListControl@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699ACB10 (-QueryInterface@CIconListControl@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699ACB20 (-QueryInterface@CIconListControl@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699ACB30 (-QueryInterface@CIconListControl@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699ACB40 (-QueryInterface@CIconListControl@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699ACB50 (-QueryInterface@CIconListControl@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WMM@AGJABU_GUID@@PAPAX@Z @ 0x699ACB60 (-QueryInterface@CIconListControl@@WMM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CIconListControl::QueryInterface(CIconListControl *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_698028D0, riid, ppv);
  if ( result < 0 )
    return CPropertyControlBase::QueryInterface(this, riid, ppv);
  return result;
}
