/*
 * XREFs of ?get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016CB90
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801307B4 (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ @ 0x18016CC6C (-_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::get_IsEnabled(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        unsigned __int8 *a2)
{
  bool IsChangingLockImageRestrictedByPolicies; // al
  SystemSettings::Personalization::ColorSingleton *v4; // rcx
  unsigned __int8 v6; // [rsp+38h] [rbp+10h] BYREF

  IsChangingLockImageRestrictedByPolicies = SystemSettings::DataModel::CLockScreenBackgroundPicker::_IsChangingLockImageRestrictedByPolicies(this);
  *a2 = !IsChangingLockImageRestrictedByPolicies;
  if ( !IsChangingLockImageRestrictedByPolicies )
  {
    v6 = 0;
    LOBYTE(v4) = 1;
    SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v4, &v6);
    *a2 = v6;
  }
  return 0LL;
}
