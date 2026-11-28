/*
 * XREFs of ??_ECCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180145070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x180144FB0 (--1CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *__fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vector deleting destructor'(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this,
        char a2)
{
  SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::~CCorpDeviceNotificationSingletonInstance(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
