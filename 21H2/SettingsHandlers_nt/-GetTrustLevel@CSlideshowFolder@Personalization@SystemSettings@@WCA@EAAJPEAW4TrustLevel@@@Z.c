/*
 * XREFs of ?GetTrustLevel@CSlideshowFolder@Personalization@SystemSettings@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800190C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::GetTrustLevel(__int64 a1, _DWORD *a2)
{
  return SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetTrustLevel(
           a1 - 32,
           a2);
}
