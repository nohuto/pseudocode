/*
 * XREFs of ??_ECActivationGetHelpActivate@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007B6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationGetHelpActivate@DataModel@SystemSettings@@UEAA@XZ @ 0x18007B6DC (--1CActivationGetHelpActivate@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CActivationGetHelpActivate *__fastcall SystemSettings::DataModel::CActivationGetHelpActivate::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationGetHelpActivate *this,
        char a2)
{
  SystemSettings::DataModel::CActivationGetHelpActivate::~CActivationGetHelpActivate(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
