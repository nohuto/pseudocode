/*
 * XREFs of ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z @ 0x18005D430
 * Callers:
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18005C7D0 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z @ 0x18005D53C (-_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18005D5B4 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_SetHCColor(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        int a3)
{
  unsigned int v6; // r14d
  int HCColorIndex; // eax
  __int64 v8; // r15
  bool IsModified; // r13
  char v10; // r12

  v6 = -2147024809;
  HCColorIndex = SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(
                   (SystemSettings::DataModel::CHighContrastTheme *)this,
                   a2);
  v8 = HCColorIndex;
  if ( HCColorIndex >= 0 )
  {
    v6 = 0;
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)this);
    v10 = 0;
    AcquireSRWLockExclusive(this + 44);
    if ( LODWORD(this[v8 + 35].Ptr) != a3 )
    {
      v10 = 1;
      LODWORD(this[v8 + 35].Ptr) = a3;
    }
    if ( this != (RTL_SRWLOCK *)-352LL )
      ReleaseSRWLockExclusive(this + 44);
    if ( v10 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        (const WCHAR *)a2);
    if ( IsModified != SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)this) )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"IsModified");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"CanApply");
    }
  }
  return v6;
}
