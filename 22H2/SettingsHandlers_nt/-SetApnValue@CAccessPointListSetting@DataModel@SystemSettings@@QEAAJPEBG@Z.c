/*
 * XREFs of ?SetApnValue@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18009897C
 * Callers:
 *     ?SetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800983C0 (-SetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800995AC (-_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800A2C3C (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::SetApnValue(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        LPCWCH lpString1)
{
  int updated; // esi
  __int64 v3; // rbx

  updated = 0;
  v3 = 0LL;
  *((_BYTE *)this + 249) = 0;
  if ( *((_QWORD *)this + 108) )
  {
    while ( CompareStringOrdinal(
              lpString1,
              -1,
              *(LPCWCH *)(*(_QWORD *)(*((_QWORD *)this + 107) + 8 * v3) + 72LL),
              -1,
              0) != 2 )
    {
      if ( (unsigned __int64)++v3 >= *((_QWORD *)this + 108) )
        goto LABEL_4;
    }
    *((_QWORD *)this + 32) = v3;
    updated = SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromApnListItem(this);
    if ( updated >= 0 )
    {
      updated = ApplyMbnProfile(
                  *((_BYTE *)this + 252),
                  (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 888),
                  (const struct _GUID *)this + 17);
      if ( updated >= 0 )
      {
        if ( v3 == *((_QWORD *)this + 108) - 1LL )
          *((_BYTE *)this + 249) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 32),
          L"ApnName");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 32),
          L"UserName");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 32),
          L"AuthenticationType");
      }
    }
  }
LABEL_4:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 32),
    L"IsEnabled");
  return (unsigned int)updated;
}
