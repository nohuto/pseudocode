/*
 * XREFs of ??_GCCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180143A80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x180143ABC (--1CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *__fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::`scalar deleting destructor'(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::~CCorpDeviceManagementDiagnostics(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
