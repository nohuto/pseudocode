/*
 * XREFs of ??1CAutoWaitCursor@@QEAA@XZ @ 0x180056BBC
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x180006430 (Def_ArePasteEffectsAvailable.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800425C0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180053970 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     _CDefView::CreateViewWindow3_::_1_::dtor$0 @ 0x18015F677 (_CDefView--CreateViewWindow3_--_1_--dtor$0.c)
 *     _CDefFolderMenu::QueryContextMenu_::_1_::dtor$2 @ 0x18015FC1B (_CDefFolderMenu--QueryContextMenu_--_1_--dtor$2.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18020E8F0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     _CDefView::OnBackgroundContextMenu_::_1_::dtor$0 @ 0x18020EAFE (_CDefView--OnBackgroundContextMenu_--_1_--dtor$0.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18020FDD0 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     _CDefView::OnSelectionContextMenu_::_1_::dtor$0 @ 0x18020FE87 (_CDefView--OnSelectionContextMenu_--_1_--dtor$0.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18021EF18 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     _CDefView::_OnCommand_::_1_::dtor$3 @ 0x18021FE6E (_CDefView--_OnCommand_--_1_--dtor$3.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x18028361C (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     __CreateOpenWithSimpleTaskItem_::_1_::dtor$0 @ 0x180283892 (__CreateOpenWithSimpleTaskItem_--_1_--dtor$0.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x180451174 (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     _CListViewHost::_EnsureRealizedBatch_::_1_::dtor$0 @ 0x1804512C5 (_CListViewHost--_EnsureRealizedBatch_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoWaitCursor::~CAutoWaitCursor(HCURSOR *this)
{
  HCURSOR v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    (*(void (__fastcall **)(HCURSOR, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, 0LL);
  }
  else
  {
    SetCursor(this[1]);
    this[1] = 0LL;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this);
}
