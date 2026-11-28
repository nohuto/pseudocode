/*
 * XREFs of ??_GSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B2E60
 * Callers:
 *     <none>
 * Callees:
 *     ??1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B2E9C (--1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::NotificationsDataModel::SystemIconListItem *__fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::SystemIconListItem::~SystemIconListItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
