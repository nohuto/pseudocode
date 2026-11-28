/*
 * XREFs of ?get_Description@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180148020
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::get_Description(
        SystemSettings::DataModel::CMeteredSetting *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  wchar_t *v3; // rcx

  v2 = *((_QWORD *)this + 11);
  if ( *(_DWORD *)(v2 + 32) )
  {
    v3 = L"SystemSettings_SyncSettings_SyncMeteredRoamingNetwork_ToggleDescription";
    if ( *(_DWORD *)(v2 + 32) != 1 )
      v3 = (wchar_t *)&pszDefault;
  }
  else
  {
    v3 = L"SystemSettings_SyncSettings_SyncMeteredNetwork_ToggleDescription";
  }
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a2, 0LL);
}
