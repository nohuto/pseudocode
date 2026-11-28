/*
 * XREFs of ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D1E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C43EC (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C4598 (-RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C4AD4 (-RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV-$basic_string@GU-$char_tra.c)
 *     ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ @ 0x1800C4F18 (-NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::Invoke(
        SystemSettings::Speech::VoicePackageSetting *this,
        HWND a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 256);
  if ( (unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState((__int64)this, (_QWORD *)this + 32) == 5 )
  {
    v5 = SystemSettings::Speech::AddVoicesSingleton::RequestUninstall(v4, (__int64)v2);
    if ( v5 < 0 )
    {
      v6 = 242LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
LABEL_8:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"AllowRemove");
    SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged((SystemSettings::Speech::AddVoicesSingleton *)&SystemSettings::Speech::g_AddVoicesSingleton);
    return 0LL;
  }
  if ( (unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v4, v2) == 2 )
  {
    v5 = SystemSettings::Speech::AddVoicesSingleton::RequestInstall(v8, (__int64)v2);
    if ( v5 < 0 )
    {
      v6 = 248LL;
      goto LABEL_4;
    }
    goto LABEL_8;
  }
  return 0LL;
}
