/*
 * XREFs of ?GetIids@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E6700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::GetIids(
        SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingsDatabase>::GetIids(
           this,
           a2,
           a3);
}
