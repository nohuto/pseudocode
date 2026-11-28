/*
 * XREFs of ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x180510474
 * Callers:
 *     ??_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z @ 0x180510580 (--_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CLibrarySimpleRibbonCommand::~CLibrarySimpleRibbonCommand(CLibrarySimpleRibbonCommand *this)
{
  *(_QWORD *)this = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IShellView>((__int64 *)this + 5);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
}
