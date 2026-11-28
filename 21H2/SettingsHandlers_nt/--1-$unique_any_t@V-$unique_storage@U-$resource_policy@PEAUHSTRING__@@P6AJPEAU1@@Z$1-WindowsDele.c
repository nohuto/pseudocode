/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055460
 * Callers:
 *     _SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromStateRepository_::_1_::dtor$8 @ 0x180230FAF (_SystemSettings--DataModel--CLockdownAppSetting--PopulateAppInfoFromStateRepository_--_1_--dtor$.c)
 *     _Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppInfo_::_1_::dtor$1 @ 0x180232C85 (_Windows--Internal--AssignedAccess--LockdownConfigurationHelper--GetSingleAppInfo_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::LockScreenStatusSlot::SetValue_::_1_::dtor$1 @ 0x180239F18 (_SystemSettings--Personalization--LockScreenStatusSlot--SetValue_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::LockScreenStatusSlot::SetValue_::_1_::dtor$2 @ 0x180239F2A (_SystemSettings--Personalization--LockScreenStatusSlot--SetValue_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::LockScreenStatusAppList::AddTileToAllLockScreenStatusTiles_::_1_::dtor$0 @ 0x18023A014 (_SystemSettings--Personalization--LockScreenStatusAppList--AddTileToAllLockScreenStatusTiles_--_.c)
 *     _Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetAumidForSingleAppUserInfo_::_1_::dtor$3 @ 0x18023D010 (_Windows--Internal--AssignedAccess--LockdownConfigurationHelper--GetAumidForSingleA_ea_18023D010.c)
 *     _SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromStateRepository_::_1_::dtor$7 @ 0x18023D165 (_SystemSettings--DataModel--CLockdownAppSetting--PopulateAppInfoFromStateRepository_ea_18023D165.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(
        HSTRING *a1)
{
  HSTRING v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return WindowsDeleteString(v1);
  return result;
}
