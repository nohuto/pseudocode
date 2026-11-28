/*
 * XREFs of ?DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B2280
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x1800B18C8 (-SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPE.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::DoGenericAsyncWork(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  SystemSettings::NotificationsDataModel::SystemSettingsSingleton *v2; // rcx
  wil::details::runtime_init_wrapper *v3; // rcx
  int v4; // [rsp+30h] [rbp+8h]

  v4 = RoInitialize(1LL);
  SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SetSystemItemToggleValue(
    v2,
    *((struct SystemSettings::NotificationsDataModel::TrayScaInfo **)this + 34),
    *((_BYTE *)this + 280));
  if ( v4 >= 0 )
    RoUninitialize(v3);
}
