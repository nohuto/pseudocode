/*
 * XREFs of ??_ECActivationTroubleshooter@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007AD70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationTroubleshooter@DataModel@SystemSettings@@UEAA@XZ @ 0x18007ADAC (--1CActivationTroubleshooter@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CActivationTroubleshooter *__fastcall SystemSettings::DataModel::CActivationTroubleshooter::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationTroubleshooter *this,
        char a2)
{
  SystemSettings::DataModel::CActivationTroubleshooter::~CActivationTroubleshooter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
