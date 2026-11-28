/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x180510444
 * Callers:
 *     _CLibraryLocationCommand::CLibraryLocationCommand_::_1_::dtor$0 @ 0x180510412 (_CLibraryLocationCommand--CLibraryLocationCommand_--_1_--dtor$0.c)
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x180510474 (--1CLibrarySimpleRibbonCommand@@EEAA@XZ.c)
 *     ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z @ 0x1805104B0 (--_GCIncludeInLibraryCommand@@EEAAPEAXI@Z.c)
 *     ??_ECLibraryLocationCommand@@EEAAPEAXI@Z @ 0x180510510 (--_ECLibraryLocationCommand@@EEAAPEAXI@Z.c)
 *     _s_CreateCIncludeInLibraryCommand_::_1_::dtor$1 @ 0x180511B27 (_s_CreateCIncludeInLibraryCommand_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
