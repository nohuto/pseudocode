/*
 * XREFs of _SetWindowSubclass@16 @ 0x69951857
 * Callers:
 *     ?_OnListViewCreate@CAutoComplete@@IAEXXZ @ 0x698C0552 (-_OnListViewCreate@CAutoComplete@@IAEXXZ.c)
 *     ?_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z @ 0x698C1BB3 (-_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z.c)
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IAEHPAUHWND__@@I@Z @ 0x698D180C (-_SubclassWindow@CNotifySubclassWndProc@@IAEHPAUHWND__@@I@Z.c)
 *     ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460 (-CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69A23390 (-v_CreateActiveWindow@CCalendarControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 *     ?_SetupFirstPage@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A3378E (-_SetupFirstPage@CCDBurn@@AAEXPAUHWND__@@H@Z.c)
 *     ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361 (-_OnInitDlg@CScopeDialog@@AAEXXZ.c)
 *     ?SubclassEditControl@CInputLimiter@@QAEHPAUHWND__@@PBUtagLIMITINPUT@@@Z @ 0x69ADE7EE (-SubclassEditControl@CInputLimiter@@QAEHPAUHWND__@@PBUtagLIMITINPUT@@@Z.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F630 (-v_CreateActiveWindow@CDropListControlBase@@MAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F730 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F800 (-v_CreateActiveWindow@CTextPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AAEJPAUHWND__@@PAUtagRECT@@@Z @ 0x69B3AC32 (-_CreateEditWindow@CMVPEditControl@@AAEJPAUHWND__@@PAUtagRECT@@@Z.c)
 *     ?_OnInitDialog@CSummaryPage@@AAEXPAUHWND__@@@Z @ 0x69B40C69 (-_OnInitDialog@CSummaryPage@@AAEXPAUHWND__@@@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80DCE (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?InitTree@CRegTreeOptions@@UAGJPAUHWND__@@PAUHKEY__@@PBD2@Z @ 0x69B9B6F0 (-InitTree@CRegTreeOptions@@UAGJPAUHWND__@@PAUHKEY__@@PBD2@Z.c)
 *     ?_SubClassParent@CAutoComplete@@IAEXPAUHWND__@@@Z @ 0x69BA2C83 (-_SubClassParent@CAutoComplete@@IAEXPAUHWND__@@@Z.c)
 *     ?_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z @ 0x69BAEB8D (-_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z.c)
 *     ?Initialize@CMultiComplete@@UAGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@@Z @ 0x69C3D4F0 (-Initialize@CMultiComplete@@UAGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

BOOL __stdcall SetWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass, DWORD_PTR dwRefData)
{
  int v4; // edx
  int v5; // ecx
  int (__thiscall *v6)(_DWORD, int, int, HWND, SUBCLASSPROC); // esi
  int v7; // ebx
  int v8; // edi

  v6 = (int (__thiscall *)(_DWORD, int, int, HWND, SUBCLASSPROC))dword_69D42D6C;
  v7 = v5;
  v8 = v4;
  if ( dword_69D42D6C == -1 )
  {
    _GetProcFromComCtl32(&dword_69D42D6C, 410);
    v6 = (int (__thiscall *)(_DWORD, int, int, HWND, SUBCLASSPROC))dword_69D42D6C;
  }
  if ( v6 )
    return v6(v6, v7, v8, hWnd, pfnSubclass);
  else
    return 0;
}
