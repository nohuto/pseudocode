/*
 * XREFs of ??_EInstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18017F7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18017F3C8 (--1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::ContinuumSetting::InstallConnectFOD *__fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::InstallConnectFOD *this,
        char a2)
{
  SystemSettings::ContinuumSetting::InstallConnectFOD::~InstallConnectFOD(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
