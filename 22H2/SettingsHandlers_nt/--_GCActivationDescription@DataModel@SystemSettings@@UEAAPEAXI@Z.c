/*
 * XREFs of ??_GCActivationDescription@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007BFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationDescription@DataModel@SystemSettings@@UEAA@XZ @ 0x18007BFDC (--1CActivationDescription@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CActivationDescription *__fastcall SystemSettings::DataModel::CActivationDescription::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationDescription *this,
        char a2)
{
  SystemSettings::DataModel::CActivationDescription::~CActivationDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
