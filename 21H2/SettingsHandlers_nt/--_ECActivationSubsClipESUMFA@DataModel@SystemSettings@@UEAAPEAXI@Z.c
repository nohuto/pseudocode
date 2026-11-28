/*
 * XREFs of ??_ECActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800814D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAA@XZ @ 0x18008150C (--1CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CActivationSubsClipESUMFA *__fastcall SystemSettings::DataModel::CActivationSubsClipESUMFA::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationSubsClipESUMFA *this,
        char a2)
{
  SystemSettings::DataModel::CActivationSubsClipESUMFA::~CActivationSubsClipESUMFA(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
