/*
 * XREFs of ?QueryInterface@CHyperlinkPropertyControl@@UAGJABU_GUID@@PAPAX@Z @ 0x69B0D870
 * Callers:
 *     ?QueryInterface@CHyperlinkPropertyControl@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ACA90 (-QueryInterface@CHyperlinkPropertyControl@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699ACAA0 (-QueryInterface@CHyperlinkPropertyControl@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699ACAB0 (-QueryInterface@CHyperlinkPropertyControl@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699ACAC0 (-QueryInterface@CHyperlinkPropertyControl@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699ACAD0 (-QueryInterface@CHyperlinkPropertyControl@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699ACAE0 (-QueryInterface@CHyperlinkPropertyControl@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WMM@AGJABU_GUID@@PAPAX@Z @ 0x699ACAF0 (-QueryInterface@CHyperlinkPropertyControl@@WMM@AGJABU_GUID@@PAPAX@Z.c)
 *     _CHyperlinkPropertyControl_CreateInstance@12 @ 0x69B106F0 (_CHyperlinkPropertyControl_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CHyperlinkPropertyControl::QueryInterface(CHyperlinkPropertyControl *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_698279D4, riid, ppv);
  if ( result < 0 )
    return CPropertyControlBase::QueryInterface(this, riid, ppv);
  return result;
}
