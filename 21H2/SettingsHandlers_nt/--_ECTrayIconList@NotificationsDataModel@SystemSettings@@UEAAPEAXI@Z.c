/*
 * XREFs of ??_ECTrayIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B0140
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B017C (--1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::NotificationsDataModel::CTrayIconList *__fastcall SystemSettings::NotificationsDataModel::CTrayIconList::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayIconList *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconList::~CTrayIconList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
