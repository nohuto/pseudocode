/*
 * XREFs of ?QueryInterface@CPropertyControlBase@@UAGJABU_GUID@@PAPAX@Z @ 0x698C8E00
 * Callers:
 *     ?QueryInterface@CMVPEditControl@@UAGJABU_GUID@@PAPAX@Z @ 0x698C87C0 (-QueryInterface@CMVPEditControl@@UAGJABU_GUID@@PAPAX@Z.c)
 *     _CSingleLineTextControl_CreateInstance@12 @ 0x698C8850 (_CSingleLineTextControl_CreateInstance@12.c)
 *     ?QueryInterface@CIconListControl@@UAGJABU_GUID@@PAPAX@Z @ 0x698C8DD0 (-QueryInterface@CIconListControl@@UAGJABU_GUID@@PAPAX@Z.c)
 *     _CMultiLineTextControl_CreateInstance@12 @ 0x698F7650 (_CMultiLineTextControl_CreateInstance@12.c)
 *     ?QueryInterface@CPropertyControlBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A86B0 (-QueryInterface@CPropertyControlBase@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A86C0 (-QueryInterface@CPropertyControlBase@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699A86D0 (-QueryInterface@CPropertyControlBase@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699A86E0 (-QueryInterface@CPropertyControlBase@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699A86F0 (-QueryInterface@CPropertyControlBase@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699A8700 (-QueryInterface@CPropertyControlBase@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     _CCalendarControl_CreateInstance@12 @ 0x69A23AA0 (_CCalendarControl_CreateInstance@12.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@UAGJABU_GUID@@PAPAX@Z @ 0x69B0D870 (-QueryInterface@CHyperlinkPropertyControl@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AAEJPAUHWND__@@IIJIK@Z @ 0x69B0EFDD (-_subclassProc@CTextPropertyControl@@AAEJPAUHWND__@@IIJIK@Z.c)
 *     _CBooleanPropertyControl_CreateInstance@12 @ 0x69B104F0 (_CBooleanPropertyControl_CreateInstance@12.c)
 *     _CDropListControl_CreateInstance@12 @ 0x69B10670 (_CDropListControl_CreateInstance@12.c)
 *     _CStaticPropertyControl_CreateInstance@12 @ 0x69B2DCE0 (_CStaticPropertyControl_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::QueryInterface(CPropertyControlBase *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_698028E0, riid, ppv);
  if ( result < 0 )
    return QISearch((char *)this + 8, &stru_6981E7F8, riid, ppv);
  return result;
}
