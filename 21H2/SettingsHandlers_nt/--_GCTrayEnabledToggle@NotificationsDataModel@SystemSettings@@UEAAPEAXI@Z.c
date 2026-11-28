/*
 * XREFs of ??_GCTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800AF360
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800AF39C (--1CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::NotificationsDataModel::CTrayEnabledToggle *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledToggle::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayEnabledToggle *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayEnabledToggle::~CTrayEnabledToggle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
