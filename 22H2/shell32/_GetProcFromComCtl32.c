/*
 * XREFs of _GetProcFromComCtl32 @ 0x180040E34
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1800198E0 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ImageList_Destroy @ 0x18001EC60 (ImageList_Destroy.c)
 *     HIMAGELIST_QueryInterface @ 0x18001ECB4 (HIMAGELIST_QueryInterface.c)
 *     ImageList_GetImageCount @ 0x18001EDF8 (ImageList_GetImageCount.c)
 *     RemoveWindowSubclass @ 0x180031918 (RemoveWindowSubclass.c)
 *     SetWindowSubclass @ 0x18003FA94 (SetWindowSubclass.c)
 *     ImageList_Create @ 0x180040B38 (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x180040DC4 (ImageList_ReplaceIcon.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005C030 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005D760 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800621BC (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006251C (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetImageList @ 0x1800626D0 (SHGetImageList.c)
 *     InitCommonControls @ 0x1800A681C (InitCommonControls.c)
 *     FreeMRUList @ 0x1800A7A58 (FreeMRUList.c)
 *     CreateMRUListW @ 0x1800A7B5C (CreateMRUListW.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B14E0 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800BB720 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ImageList_CoCreateInstance @ 0x1800C1B70 (ImageList_CoCreateInstance.c)
 *     LoadIconWithScaleDown @ 0x1800D2C6C (LoadIconWithScaleDown.c)
 *     DefSubclassProc @ 0x1800D5588 (DefSubclassProc.c)
 *     GetWindowSubclass @ 0x1800F14FC (GetWindowSubclass.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F2A5C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800F2E98 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1801013D0 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1801014D0 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     EnumMRUListW @ 0x180104FC8 (EnumMRUListW.c)
 *     InitCommonControlsEx @ 0x18010E3CC (InitCommonControlsEx.c)
 *     AddMRUStringW @ 0x18057BF88 (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x18057BFE8 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x18057C060 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x18057C0E0 (CreatePropertySheetPageW.c)
 *     CreateSmallerIcon @ 0x18057C180 (CreateSmallerIcon.c)
 *     DelMRUString @ 0x18057C200 (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x18057C25C (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x18057C2B0 (DestroyPropsheetPageArray.c)
 *     FindMRUStringW @ 0x18057C3E8 (FindMRUStringW.c)
 *     ImageList_Add @ 0x18057C458 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18057C4C8 (ImageList_AddMasked.c)
 *     ImageList_Draw @ 0x18057C538 (ImageList_Draw.c)
 *     ImageList_DrawEx @ 0x18057C5C0 (ImageList_DrawEx.c)
 *     ImageList_GetIcon @ 0x18057C684 (ImageList_GetIcon.c)
 *     ImageList_GetIconSize @ 0x18057C6EC (ImageList_GetIconSize.c)
 *     ImageList_LoadImageW @ 0x18057C758 (ImageList_LoadImageW.c)
 *     ImageList_SetBkColor @ 0x18057C7F0 (ImageList_SetBkColor.c)
 *     LoadIconMetric @ 0x18057C848 (LoadIconMetric.c)
 *     Markup_Create @ 0x18057C8CC (Markup_Create.c)
 *     MirrorIcon @ 0x18057C960 (MirrorIcon.c)
 *     PropertySheetW @ 0x18057C9B8 (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x18057CA48 (SHFusionTaskDialogIndirect.c)
 *     SendNotify @ 0x18057CB20 (SendNotify.c)
 *     SetPathWordBreakProc @ 0x18057CB98 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x18057CBE8 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x18057CC9C (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x180040FF8 (DelayLoadCC.c)
 */

FARPROC __fastcall GetProcFromComCtl32(FARPROC *a1, const CHAR *a2)
{
  FARPROC v3; // rbx
  HMODULE v4; // rcx
  FARPROC result; // rax

  v3 = 0LL;
  v4 = g_hinstCC;
  if ( g_hinstCC || (result = (FARPROC)DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = GetProcAddress(v4, a2);
    v3 = result;
  }
  *a1 = v3;
  return result;
}
