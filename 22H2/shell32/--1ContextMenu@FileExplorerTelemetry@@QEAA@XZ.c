/*
 * XREFs of ??1ContextMenu@FileExplorerTelemetry@@QEAA@XZ @ 0x180204AE4
 * Callers:
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$1 @ 0x180219D5F (_CDefView--_DoContextMenuPopup_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18003643C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall FileExplorerTelemetry::ContextMenu::~ContextMenu(FileExplorerTelemetry::ContextMenu *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::ContextMenu::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
