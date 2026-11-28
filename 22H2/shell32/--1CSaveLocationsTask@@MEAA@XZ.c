/*
 * XREFs of ??1CSaveLocationsTask@@MEAA@XZ @ 0x180521BE4
 * Callers:
 *     ??_ECSaveLocationsTask@@MEAAPEAXI@Z @ 0x180521CA0 (--_ECSaveLocationsTask@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSaveLocationsTask::~CSaveLocationsTask(CSaveLocationsTask *this)
{
  *(_QWORD *)this = &CSaveLocationsTask::`vftable';
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 6);
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
}
