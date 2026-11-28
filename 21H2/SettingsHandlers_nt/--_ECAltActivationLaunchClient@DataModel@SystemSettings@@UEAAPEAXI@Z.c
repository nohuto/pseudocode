/*
 * XREFs of ??_ECAltActivationLaunchClient@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007FE60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ @ 0x18007FE9C (--1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CAltActivationLaunchClient *__fastcall SystemSettings::DataModel::CAltActivationLaunchClient::`vector deleting destructor'(
        SystemSettings::DataModel::CAltActivationLaunchClient *this,
        char a2)
{
  SystemSettings::DataModel::CAltActivationLaunchClient::~CAltActivationLaunchClient(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
