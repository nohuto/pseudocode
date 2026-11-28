/*
 * XREFs of ??1CObjectWithSite@@UEAA@XZ @ 0x1801DDD94
 * Callers:
 *     _CDefView::CDefView_::_1_::dtor$0 @ 0x18015F785 (_CDefView--CDefView_--_1_--dtor$0.c)
 *     _CDefFolderMenu::CDefFolderMenu_::_1_::dtor$0 @ 0x18015FB82 (_CDefFolderMenu--CDefFolderMenu_--_1_--dtor$0.c)
 *     _CFSDropTarget::CFSDropTarget_::_1_::dtor$0 @ 0x180161DC6 (_CFSDropTarget--CFSDropTarget_--_1_--dtor$0.c)
 *     _CUICommand::CUICommand_::_1_::dtor$1 @ 0x180162358 (_CUICommand--CUICommand_--_1_--dtor$1.c)
 *     _CSimpleUICommand::CSimpleUICommand_::_1_::dtor$0 @ 0x180270B58 (_CSimpleUICommand--CSimpleUICommand_--_1_--dtor$0.c)
 *     _CreateInstance_COpenWithExplorerCommandEnumerator__::_1_::dtor$2 @ 0x18027C0BB (_CreateInstance_COpenWithExplorerCommandEnumerator__--_1_--dtor$2.c)
 *     _CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem____::_1_::dtor$2 @ 0x18027C729 (_CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem____--_1_--dtor$2.c)
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$0 @ 0x18032297E (_COperationStatusTile--COperationStatusTile_--_1_--dtor$0.c)
 *     _CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum_::_1_::dtor$0 @ 0x1803D2E7B (_CAppSuggestedLocationsFolderEnum--CAppSuggestedLocationsFolderEnum_--_1_--dtor$0.c)
 *     _CFolderMenu::CFolderMenu_::_1_::dtor$0 @ 0x1803E6C0B (_CFolderMenu--CFolderMenu_--_1_--dtor$0.c)
 *     _CCopyMoveToItem_CreateInstance_::_1_::dtor$1 @ 0x1804E0339 (_CCopyMoveToItem_CreateInstance_--_1_--dtor$1.c)
 *     _CBackPropSheetPage::CBackPropSheetPage_::_1_::dtor$0 @ 0x180509879 (_CBackPropSheetPage--CBackPropSheetPage_--_1_--dtor$0.c)
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ @ 0x1805339B8 (--1CContextMenuOnContextMenuArray@@MEAA@XZ.c)
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180536BAC (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$1 @ 0x18054AB37 (_CFolderItemVerbs--CFolderItemVerbs_--_1_--dtor$1.c)
 *     _CShellMenuCallbackWrapper::CShellMenuCallbackWrapper_::_1_::dtor$0 @ 0x180558CE2 (_CShellMenuCallbackWrapper--CShellMenuCallbackWrapper_--_1_--dtor$0.c)
 *     ??1CExecuteRunAppFilter@@EEAA@XZ @ 0x1805846E0 (--1CExecuteRunAppFilter@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CObjectWithSite::~CObjectWithSite(CObjectWithSite *this)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
