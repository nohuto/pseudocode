/*
 * XREFs of _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B
 * Callers:
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AAEJXZ @ 0x6996A1FF (-_InvokeCtxMenu@CShellExecute@@AAEJXZ.c)
 *     _Printer_AddPrinterPropPages@8 @ 0x69A36310 (_Printer_AddPrinterPropPages@8.c)
 *     ?_CreateDefaultAssociationObject@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69A60C30 (-_CreateDefaultAssociationObject@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     _CreateLinkToPidl@20 @ 0x69A743C0 (_CreateLinkToPidl@20.c)
 *     ?_PropertiesForPidl@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBGUtagPOINT@@@Z @ 0x69A77FF1 (-_PropertiesForPidl@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBGUtagPOINT@@@Z.c)
 *     ?InvokeVerbsOnItems@@YGJPAUHWND__@@PBDPBQBU_ITEMIDLIST_ABSOLUTE@@IPAUIUnknown@@@Z @ 0x69A9A6D9 (-InvokeVerbsOnItems@@YGJPAUHWND__@@PBDPBQBU_ITEMIDLIST_ABSOLUTE@@IPAUIUnknown@@@Z.c)
 *     ?_ShouldEnableChangeOfIcon@CFolderCustomize@@AAEHXZ @ 0x69AAE920 (-_ShouldEnableChangeOfIcon@CFolderCustomize@@AAEHXZ.c)
 *     ?Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B5FA00 (-Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_CopyToClipboard@CFilePropSheetPage@@AAEJXZ @ 0x69B761B1 (-_CopyToClipboard@CFilePropSheetPage@@AAEJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_BeginDrag@CControlPanelLink@@AAEJXZ @ 0x69BF009B (-_BeginDrag@CControlPanelLink@@AAEJXZ.c)
 *     ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagPOINT@@@Z @ 0x69BF15D4 (-_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagPOI.c)
 *     _AddLinkPage@12 @ 0x69C4B26E (_AddLinkPage@12.c)
 *     ?GetUIObjectFromVariant@@YGJUtagVARIANT@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69CCB0F9 (-GetUIObjectFromVariant@@YGJUtagVARIANT@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     __ShellExecuteRunApp@32 @ 0x69CF4A34 (__ShellExecuteRunApp@32.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 */

HRESULT __fastcall SHGetUIObjectFromFullPIDL(LPCITEMIDLIST pidl, int a2, int a3, _DWORD *a4)
{
  HRESULT v4; // edi
  LPCITEMIDLIST ppidlLast; // [esp+Ch] [ebp-8h] BYREF
  void *ppv; // [esp+10h] [ebp-4h] BYREF

  *a4 = 0;
  v4 = SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int, int, LPCITEMIDLIST *, int, _DWORD, _DWORD *))(*(_DWORD *)ppv + 40))(
           *(_DWORD *)(*(_DWORD *)ppv + 40),
           ppv,
           a2,
           1,
           &ppidlLast,
           a3,
           0,
           a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
