/*
 * XREFs of ?QueryInterface@CAutoComplete@@UAGJABU_GUID@@PAPAX@Z @ 0x698C0A50
 * Callers:
 *     _CAutoComplete_CreateInstance@12 @ 0x698C09E0 (_CAutoComplete_CreateInstance@12.c)
 *     ?_CleanUpTabletTip@CAutoComplete@@IAEXPAUHWND__@@@Z @ 0x698C0C50 (-_CleanUpTabletTip@CAutoComplete@@IAEXPAUHWND__@@@Z.c)
 *     ?_InitTabletTip@CAutoComplete@@IAEXPAUHWND__@@@Z @ 0x698C0CCE (-_InitTabletTip@CAutoComplete@@IAEXPAUHWND__@@@Z.c)
 *     ?QueryInterface@CAutoComplete@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF110 (-QueryInterface@CAutoComplete@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AF120 (-QueryInterface@CAutoComplete@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AF130 (-QueryInterface@CAutoComplete@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AF140 (-QueryInterface@CAutoComplete@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AF150 (-QueryInterface@CAutoComplete@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AF160 (-QueryInterface@CAutoComplete@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?_DefQueryInterface@CDelegateAccessibleImpl@@IAEJABU_GUID@@PAPAX@Z @ 0x69CBE5E3 (-_DefQueryInterface@CDelegateAccessibleImpl@@IAEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CAutoComplete::QueryInterface(CAutoComplete *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_69801C40, riid, ppv);
  if ( result < 0 )
    return CDelegateAccessibleImpl::_DefQueryInterface((CAutoComplete *)((char *)this + 20), riid, ppv);
  return result;
}
