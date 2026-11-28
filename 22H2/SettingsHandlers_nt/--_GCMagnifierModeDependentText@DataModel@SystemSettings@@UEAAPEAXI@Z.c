/*
 * XREFs of ??_GCMagnifierModeDependentText@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180067190
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierModeDependentText@DataModel@SystemSettings@@UEAA@XZ @ 0x1800679A4 (--1CMagnifierModeDependentText@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CMagnifierModeDependentText *__fastcall SystemSettings::DataModel::CMagnifierModeDependentText::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierModeDependentText *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierModeDependentText::~CMagnifierModeDependentText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
