/*
 * XREFs of ??1CDelegateDropTarget@@MEAA@XZ @ 0x180587968
 * Callers:
 *     ??1CSFToolbar@@MEAA@XZ @ 0x18055EC40 (--1CSFToolbar@@MEAA@XZ.c)
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180572F94 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??_GCDelegateDropTarget@@MEAAPEAXI@Z @ 0x1805879B0 (--_GCDelegateDropTarget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CDelegateDropTarget::~CDelegateDropTarget(CDelegateDropTarget *this)
{
  *(_QWORD *)this = &CDelegateDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CDelegateDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  SafeRelease<IShellView>((__int64 *)this + 3);
}
