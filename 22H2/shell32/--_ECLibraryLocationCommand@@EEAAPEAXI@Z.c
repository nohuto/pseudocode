/*
 * XREFs of ??_ECLibraryLocationCommand@@EEAAPEAXI@Z @ 0x180510510
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x180510444 (--1CLibraryBaseRibbonCommand@@MEAA@XZ.c)
 */

CLibraryLocationCommand *__fastcall CLibraryLocationCommand::`vector deleting destructor'(
        CLibraryLocationCommand *this,
        char a2)
{
  *(_QWORD *)this = &CLibraryLocationCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLibraryLocationCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IShellView>((__int64 *)this + 4);
  SafeRelease<IShellView>((__int64 *)this + 6);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
