/*
 * XREFs of ??_GSystemIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B4190
 * Callers:
 *     <none>
 * Callees:
 *     ??1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B42AC (--1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::NotificationsDataModel::SystemIconList *__fastcall SystemSettings::NotificationsDataModel::SystemIconList::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::SystemIconList *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::SystemIconList::~SystemIconList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
