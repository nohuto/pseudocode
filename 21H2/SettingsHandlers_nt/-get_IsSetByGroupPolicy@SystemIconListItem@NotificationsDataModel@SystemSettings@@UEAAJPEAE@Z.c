/*
 * XREFs of ?get_IsSetByGroupPolicy@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B3430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::get_IsSetByGroupPolicy(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 34) + 58LL);
  return result;
}
