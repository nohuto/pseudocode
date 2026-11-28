/*
 * XREFs of ??_GCActivationChangePK@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007A380
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationChangePK@DataModel@SystemSettings@@UEAA@XZ @ 0x18007A3BC (--1CActivationChangePK@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CActivationChangePK *__fastcall SystemSettings::DataModel::CActivationChangePK::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationChangePK *this,
        char a2)
{
  SystemSettings::DataModel::CActivationChangePK::~CActivationChangePK(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
