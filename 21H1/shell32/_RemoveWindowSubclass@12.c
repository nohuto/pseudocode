/*
 * XREFs of _RemoveWindowSubclass@12 @ 0x699553CE
 * Callers:
 *     ?_UnSubClassParent@CAutoComplete@@IAEXPAUHWND__@@@Z @ 0x698C0768 (-_UnSubClassParent@CAutoComplete@@IAEXPAUHWND__@@@Z.c)
 *     ?Cleanup@CAutoComplete@@IAEXXZ @ 0x698C0D93 (-Cleanup@CAutoComplete@@IAEXXZ.c)
 *     ??1CAutoComplete@@MAE@XZ @ 0x698C2052 (--1CAutoComplete@@MAE@XZ.c)
 *     ?v_Close@CMenuStaticToolbar@@UAEXXZ @ 0x698CF460 (-v_Close@CMenuStaticToolbar@@UAEXXZ.c)
 *     ?s_GripperWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z @ 0x698E0560 (-s_GripperWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z.c)
 *     ?Destroy@CListViewHost@@UAGJXZ @ 0x69978620 (-Destroy@CListViewHost@@UAGJXZ.c)
 *     ?s_SubclassProc@CCalendarControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69A23110 (-s_SubclassProc@CCalendarControl@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?_WizSubclassProc@CCDBurn@@CGJPAUHWND__@@IIJIK@Z @ 0x69A34C30 (-_WizSubclassProc@CCDBurn@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?_DlgProc@CScopeDialog@@AAGHIIJ@Z @ 0x69A5703E (-_DlgProc@CScopeDialog@@AAGHIIJ@Z.c)
 *     ?SubclassProc@CInputLimiter@@SGJPAUHWND__@@IIJIK@Z @ 0x69ADEAD0 (-SubclassProc@CInputLimiter@@SGJPAUHWND__@@IIJIK@Z.c)
 *     _SHLimitInputEndSubclass@4 @ 0x69ADEE30 (_SHLimitInputEndSubclass@4.c)
 *     ?_SubclassBaseWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z @ 0x69B0ECD7 (-_SubclassBaseWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z.c)
 *     ?_SubclassWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z @ 0x69B0ED9C (-_SubclassWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z.c)
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AAGJPAUHWND__@@IIJ@Z @ 0x69B0EEEC (-_SubclassWndProc@CHyperlinkPropertyControl@@AAGJPAUHWND__@@IIJ@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AAEJPAUHWND__@@IIJIK@Z @ 0x69B0EFDD (-_subclassProc@CTextPropertyControl@@AAEJPAUHWND__@@IIJIK@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 *     ?_ReleaseListviewData@CSummaryPage@@AAEXXZ @ 0x69B41491 (-_ReleaseListviewData@CSummaryPage@@AAEXXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80DCE (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KGJPAUHWND__@@IIJIK@Z @ 0x69B9DDE0 (-s_TreeViewSubclassWndProc@CRegTreeOptions@@KGJPAUHWND__@@IIJIK@Z.c)
 *     ?s_ParentWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z @ 0x69BA3350 (-s_ParentWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z.c)
 *     ?WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BAE0DE (-WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z.c)
 *     ?Destroy@CMultiComplete@@UAGJXZ @ 0x69C3D3D0 (-Destroy@CMultiComplete@@UAGJXZ.c)
 *     ?_EditSubclassProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z @ 0x69C3E033 (-_EditSubclassProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IAEXXZ @ 0x69CDB004 (-_UnregisterToolbar@CSFToolbar@@IAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

BOOL __stdcall RemoveWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass)
{
  int v3; // edx
  int v4; // ecx
  int (__thiscall *v5)(_DWORD, int, int, HWND); // esi
  int v6; // ebx
  int v7; // edi

  v5 = (int (__thiscall *)(_DWORD, int, int, HWND))dword_69D42D74;
  v6 = v4;
  v7 = v3;
  if ( dword_69D42D74 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D42D74, (const CHAR *)0x19C);
    v5 = (int (__thiscall *)(_DWORD, int, int, HWND))dword_69D42D74;
  }
  if ( v5 )
    return v5(v5, v6, v7, hWnd);
  else
    return 0;
}
