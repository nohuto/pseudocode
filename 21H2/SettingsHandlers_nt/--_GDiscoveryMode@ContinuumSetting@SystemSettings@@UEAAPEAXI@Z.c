/*
 * XREFs of ??_GDiscoveryMode@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18017E510
 * Callers:
 *     <none>
 * Callees:
 *     ??1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18017DBD8 (--1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::ContinuumSetting::DiscoveryMode *__fastcall SystemSettings::ContinuumSetting::DiscoveryMode::`scalar deleting destructor'(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        char a2)
{
  SystemSettings::ContinuumSetting::DiscoveryMode::~DiscoveryMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
