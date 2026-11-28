/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WNA@EAAJPEAW4TrustLevel@@@Z @ 0x1801708E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, _DWORD *a2)
{
  return SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetTrustLevel(
           a1 - 208,
           a2);
}
