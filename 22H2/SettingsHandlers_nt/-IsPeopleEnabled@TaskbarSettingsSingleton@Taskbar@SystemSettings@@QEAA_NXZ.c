/*
 * XREFs of ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180178D60
 * Callers:
 *     ?GetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180174E30 (-GetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801750A0 (-get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180175960 (-GetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ShoulderTap@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180175BD0 (-GetValue@ShoulderTap@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180175DD0 (-get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@ShoulderTapAudio@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180175E90 (-GetValue@ShoulderTapAudio@Taskbar@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180179030 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]

  v5 = HIDWORD(this);
  v4 = 0;
  if ( (int)SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(this) >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)qword_1803409D8 + 24LL))(qword_1803409D8, &v4);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x167,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
        (const char *)(unsigned int)v1);
  }
  return v4 != 0;
}
