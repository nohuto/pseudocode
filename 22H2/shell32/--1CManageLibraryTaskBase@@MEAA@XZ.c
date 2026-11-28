/*
 * XREFs of ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x180521BA4
 * Callers:
 *     ??1CSaveLocationsTask@@MEAA@XZ @ 0x180521BE4 (--1CSaveLocationsTask@@MEAA@XZ.c)
 *     ??_GCCheckLocationIndexedTask@@UEAAPEAXI@Z @ 0x180521C20 (--_GCCheckLocationIndexedTask@@UEAAPEAXI@Z.c)
 *     ??_GCManageLibraryTaskBase@@MEAAPEAXI@Z @ 0x180521C60 (--_GCManageLibraryTaskBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1800D6268 (-Release@CEventResult@@QEAAKXZ.c)
 */

void __fastcall CManageLibraryTaskBase::~CManageLibraryTaskBase(CManageLibraryTaskBase *this)
{
  CEventResult *v2; // rcx

  *(_QWORD *)this = &CManageLibraryTaskBase::`vftable';
  v2 = (CEventResult *)*((_QWORD *)this + 3);
  if ( v2 )
    CEventResult::Release(v2);
  CoTaskMemFree(*((LPVOID *)this + 4));
}
