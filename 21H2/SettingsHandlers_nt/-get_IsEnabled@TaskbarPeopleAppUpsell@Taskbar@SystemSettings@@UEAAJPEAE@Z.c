/*
 * XREFs of ?get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180175E80
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179B18 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179B40 (-IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     IsPolicyManager_GetPolicyIntPresent @ 0x18022A9A4 (IsPolicyManager_GetPolicyIntPresent.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleAppUpsell::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarPeopleAppUpsell *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v4; // rcx
  bool v5; // al
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this) && !IsOS(0x1Du) )
  {
    v7 = 0;
    v5 = (unsigned __int8)IsPolicyManager_GetPolicyIntPresent()
      && (int)PolicyManager_GetPolicyInt(L"Start", L"HidePeopleBar", &v7) >= 0
      && v7 != 0;
    if ( !v5 && SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(v4) )
      v3 = 1;
  }
  *a2 = v3;
  return 0LL;
}
