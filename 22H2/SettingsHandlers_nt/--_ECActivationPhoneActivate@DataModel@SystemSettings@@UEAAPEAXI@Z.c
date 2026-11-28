/*
 * XREFs of ??_ECActivationPhoneActivate@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007BB30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationPhoneActivate@DataModel@SystemSettings@@UEAA@XZ @ 0x18007BB6C (--1CActivationPhoneActivate@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CActivationPhoneActivate *__fastcall SystemSettings::DataModel::CActivationPhoneActivate::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        char a2)
{
  SystemSettings::DataModel::CActivationPhoneActivate::~CActivationPhoneActivate(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
