/*
 * XREFs of ??_GSystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B4270
 * Callers:
 *     <none>
 * Callees:
 *     ??1SystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B41CC (--1SystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::NotificationsDataModel::SystemIconListHelper *__fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::SystemIconListHelper::~SystemIconListHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
