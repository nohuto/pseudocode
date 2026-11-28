/*
 * XREFs of ??_GLaunchConnectApp@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x180180780
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180180698 (--1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::ContinuumSetting::LaunchConnectApp *__fastcall SystemSettings::ContinuumSetting::LaunchConnectApp::`scalar deleting destructor'(
        SystemSettings::ContinuumSetting::LaunchConnectApp *this,
        char a2)
{
  SystemSettings::ContinuumSetting::LaunchConnectApp::~LaunchConnectApp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
