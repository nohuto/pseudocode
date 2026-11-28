/*
 * XREFs of ??_GCHighContrast@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005DA60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHighContrast@DataModel@SystemSettings@@UEAA@XZ @ 0x18005D908 (--1CHighContrast@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CHighContrast *__fastcall SystemSettings::DataModel::CHighContrast::`scalar deleting destructor'(
        SystemSettings::DataModel::CHighContrast *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrast::~CHighContrast(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
