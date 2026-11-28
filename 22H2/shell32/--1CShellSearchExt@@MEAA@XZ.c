/*
 * XREFs of ??1CShellSearchExt@@MEAA@XZ @ 0x1803CAD34
 * Callers:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x1803CAD70 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CShellSearchExt::~CShellSearchExt(CShellSearchExt *this)
{
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IShellView>((__int64 *)this + 3);
}
