/*
 * XREFs of ??_GCHighContrastHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005BD50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHighContrastHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18005BC8C (--1CHighContrastHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CHighContrastHelper *__fastcall SystemSettings::DataModel::CHighContrastHelper::`scalar deleting destructor'(
        SystemSettings::DataModel::CHighContrastHelper *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastHelper::~CHighContrastHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
