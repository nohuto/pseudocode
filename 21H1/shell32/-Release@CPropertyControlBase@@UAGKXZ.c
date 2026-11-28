/*
 * XREFs of ?Release@CPropertyControlBase@@UAGKXZ @ 0x698C8940
 * Callers:
 *     _CSingleLineTextControl_CreateInstance@12 @ 0x698C8850 (_CSingleLineTextControl_CreateInstance@12.c)
 *     ?Release@CHyperlinkPropertyControl@@UAGKXZ @ 0x698C8930 (-Release@CHyperlinkPropertyControl@@UAGKXZ.c)
 *     _CIconListControl_CreateInstance@12 @ 0x698C92D0 (_CIconListControl_CreateInstance@12.c)
 *     _CMultiLineTextControl_CreateInstance@12 @ 0x698F7650 (_CMultiLineTextControl_CreateInstance@12.c)
 *     ?Release@CPropertyControlBase@@W7AGKXZ @ 0x699A8760 (-Release@CPropertyControlBase@@W7AGKXZ.c)
 *     ?Release@CPropertyControlBase@@WBA@AGKXZ @ 0x699A8770 (-Release@CPropertyControlBase@@WBA@AGKXZ.c)
 *     ?Release@CPropertyControlBase@@WBM@AGKXZ @ 0x699A8780 (-Release@CPropertyControlBase@@WBM@AGKXZ.c)
 *     ?Release@CPropertyControlBase@@WCA@AGKXZ @ 0x699A8790 (-Release@CPropertyControlBase@@WCA@AGKXZ.c)
 *     ?Release@CPropertyControlBase@@WCE@AGKXZ @ 0x699A87A0 (-Release@CPropertyControlBase@@WCE@AGKXZ.c)
 *     ?Release@CPropertyControlBase@@WM@AGKXZ @ 0x699A87B0 (-Release@CPropertyControlBase@@WM@AGKXZ.c)
 *     _CCalendarControl_CreateInstance@12 @ 0x69A23AA0 (_CCalendarControl_CreateInstance@12.c)
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69B0F2F0 (-s_subclassProc@CHyperlinkPropertyControl@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?s_subclassProc@CTextPropertyControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69B0F340 (-s_subclassProc@CTextPropertyControl@@CGJPAUHWND__@@IIJIK@Z.c)
 *     _CBooleanPropertyControl_CreateInstance@12 @ 0x69B104F0 (_CBooleanPropertyControl_CreateInstance@12.c)
 *     _CDropListControl_CreateInstance@12 @ 0x69B10670 (_CDropListControl_CreateInstance@12.c)
 *     _CHyperlinkPropertyControl_CreateInstance@12 @ 0x69B106F0 (_CHyperlinkPropertyControl_CreateInstance@12.c)
 *     _CStaticPropertyControl_CreateInstance@12 @ 0x69B2DCE0 (_CStaticPropertyControl_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_GCTextPropertyControl@@EAEPAXI@Z @ 0x698C8990 (--_GCTextPropertyControl@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CPropertyControlBase::Release(CPropertyControlBase *this)
{
  signed __int32 v1; // edi
  void *(__thiscall *v3)(CTextPropertyControl *__hidden, char); // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 28);
  if ( !v1 && this )
  {
    v3 = *(void *(__thiscall **)(CTextPropertyControl *__hidden, char))(*(_DWORD *)this + 20);
    if ( v3 == CTextPropertyControl::`scalar deleting destructor' )
      CTextPropertyControl::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
