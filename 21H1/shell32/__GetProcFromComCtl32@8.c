/*
 * XREFs of __GetProcFromComCtl32@8 @ 0x6995255B
 * Callers:
 *     _InitCommonControls@0 @ 0x698B0E74 (_InitCommonControls@0.c)
 *     _ImageList_GetImageCount@4 @ 0x698BDC22 (_ImageList_GetImageCount@4.c)
 *     ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797 (-_EditWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     _GetWindowSubclass@16 @ 0x698C1E9C (_GetWindowSubclass@16.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x698D1710 (-_DefWindowProc@CMenuStaticToolbar@@MAEJPAUHWND__@@IIJ@Z.c)
 *     _LoadIconWithScaleDown@20 @ 0x698E1683 (_LoadIconWithScaleDown@20.c)
 *     _EnumMRUListW@16 @ 0x698EEB31 (_EnumMRUListW@16.c)
 *     _CreateMRUListW@4 @ 0x698EEB7B (_CreateMRUListW@4.c)
 *     _FreeMRUList@4 @ 0x698F5367 (_FreeMRUList@4.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992BE10 (-s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     ?SHCreateGangedSysImageList@@YGJABU_GUID@@PAPAX@Z @ 0x699523BD (-SHCreateGangedSysImageList@@YGJABU_GUID@@PAPAX@Z.c)
 *     _ImageList_CoCreateInstance@16 @ 0x6995250D (_ImageList_CoCreateInstance@16.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     _HIMAGELIST_QueryInterface@12 @ 0x69955260 (_HIMAGELIST_QueryInterface@12.c)
 *     _ImageList_ReplaceIcon@12 @ 0x699552AB (_ImageList_ReplaceIcon@12.c)
 *     _ImageList_Create@20 @ 0x699552F4 (_ImageList_Create@20.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x699568F0 (-s_HeaderSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     _CreateSmallerIcon@16 @ 0x6997B300 (_CreateSmallerIcon@16.c)
 *     _AddMRUStringW@8 @ 0x69CEE085 (_AddMRUStringW@8.c)
 *     _CreateCheckBoxImagelist@16 @ 0x69CEE0C9 (_CreateCheckBoxImagelist@16.c)
 *     _CreateMappedBitmap@20 @ 0x69CEE110 (_CreateMappedBitmap@20.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _DelMRUString@8 @ 0x69CEE1D7 (_DelMRUString@8.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 *     _DestroyPropsheetPageArray@4 @ 0x69CEE29B (_DestroyPropsheetPageArray@4.c)
 *     _FindMRUStringW@12 @ 0x69CEE34A (_FindMRUStringW@12.c)
 *     _ImageList_Add@12 @ 0x69CEE391 (_ImageList_Add@12.c)
 *     _ImageList_AddMasked@12 @ 0x69CEE3D8 (_ImageList_AddMasked@12.c)
 *     _ImageList_Draw@24 @ 0x69CEE41F (_ImageList_Draw@24.c)
 *     _ImageList_DrawEx@40 @ 0x69CEE46E (_ImageList_DrawEx@40.c)
 *     _ImageList_GetIcon@12 @ 0x69CEE4C9 (_ImageList_GetIcon@12.c)
 *     _ImageList_GetIconSize@12 @ 0x69CEE50F (_ImageList_GetIconSize@12.c)
 *     _ImageList_LoadImageW@28 @ 0x69CEE555 (_ImageList_LoadImageW@28.c)
 *     _ImageList_SetBkColor@8 @ 0x69CEE5A7 (_ImageList_SetBkColor@8.c)
 *     _InitCommonControlsEx@4 @ 0x69CEE5EA (_InitCommonControlsEx@4.c)
 *     _LoadIconMetric@16 @ 0x69CEE62A (_LoadIconMetric@16.c)
 *     _Markup_Create@24 @ 0x69CEE676 (_Markup_Create@24.c)
 *     _MirrorIcon@8 @ 0x69CEE6C8 (_MirrorIcon@8.c)
 *     _PropertySheetW@4 @ 0x69CEE70B (_PropertySheetW@4.c)
 *     _SHFusionTaskDialogIndirect@16 @ 0x69CEE76C (_SHFusionTaskDialogIndirect@16.c)
 *     _SendNotify@16 @ 0x69CEE7FC (_SendNotify@16.c)
 *     _SetPathWordBreakProc@8 @ 0x69CEE845 (_SetPathWordBreakProc@8.c)
 *     _TaskDialog@32 @ 0x69CEE87F (_TaskDialog@32.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 * Callees:
 *     _DelayLoadCC@0 @ 0x69952966 (_DelayLoadCC@0.c)
 */

HMODULE __fastcall _GetProcFromComCtl32(HMODULE *a1, const CHAR *a2)
{
  HMODULE result; // eax

  result = g_hinstCC;
  if ( g_hinstCC || (DelayLoadCC(), (result = g_hinstCC) != 0) )
    result = (HMODULE)GetProcAddress(result, a2);
  *a1 = result;
  return result;
}
