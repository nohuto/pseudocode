/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x18027CC40
 * Callers:
 *     ??_GCExplorerCommandBase@@MEAAPEAXI@Z @ 0x18027CD50 (--_GCExplorerCommandBase@@MEAAPEAXI@Z.c)
 *     ??_ECSortOrderCommand@@UEAAPEAXI@Z @ 0x18027CF40 (--_ECSortOrderCommand@@UEAAPEAXI@Z.c)
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x18027D190 (--_ECRemoveMediaServerCommand@@UEAAPEAXI@Z.c)
 *     ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x1802D2260 (--_GCDrivesDefragmentCommand@@UEAAPEAXI@Z.c)
 *     _CSelectIconSizeCommand::CSelectIconSizeCommand_::_1_::dtor$0 @ 0x18031F0C0 (_CSelectIconSizeCommand--CSelectIconSizeCommand_--_1_--dtor$0.c)
 *     ??_ECSelectColumnCommandBase@@UEAAPEAXI@Z @ 0x18031F100 (--_ECSelectColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z @ 0x18031F1C0 (--_GCNavPaneOptionCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z @ 0x18031F200 (--_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x18031F240 (--_ECSelectIconSizeCommand@@UEAAPEAXI@Z.c)
 *     _CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu_::_1_::dtor$4 @ 0x18033DEED (_CExplorerCommandOverIContextMenu--CExplorerCommandOverIContextMenu_--_1_--dtor$4.c)
 *     _CExplorerSubCommandOverIContextMenu::CExplorerSubCommandOverIContextMenu_::_1_::dtor$2 @ 0x18033DF96 (_CExplorerSubCommandOverIContextMenu--CExplorerSubCommandOverIContextMenu_--_1_--dtor$2.c)
 *     ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z @ 0x18033E0A0 (--_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x18033E120 (--_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x18033E190 (--_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x1803765B8 (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
