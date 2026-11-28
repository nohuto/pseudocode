/*
 * XREFs of ??_GCTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800AE920
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800AE95C (--1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::NotificationsDataModel::CTrayIconListItem *__fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconListItem::~CTrayIconListItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
