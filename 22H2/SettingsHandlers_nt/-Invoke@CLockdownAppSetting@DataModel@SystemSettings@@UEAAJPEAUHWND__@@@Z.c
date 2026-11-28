/*
 * XREFs of ?Invoke@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18015BDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z @ 0x18015D67C (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::Invoke(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        SystemSettings::DataModel *a2)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  int v4; // r11d
  const unsigned __int16 *v6; // r8
  int v8[2]; // [rsp+30h] [rbp-18h]
  const unsigned __int16 *v9; // [rsp+38h] [rbp-10h]

  v2 = *((float *)this + 49) + 10.0;
  v3 = *((float *)this + 47) - 5.0;
  v4 = (int)*((float *)this + 48);
  *(_QWORD *)v8 = *((_QWORD *)this + 39);
  v6 = (const unsigned __int16 *)(unsigned int)(int)*((float *)this + 46);
  *((float *)this + 47) = v3;
  *((float *)this + 49) = v2;
  SystemSettings::DataModel::ExecuteAdminFlowWait(a2, (HWND)&stru_1802C5A50, v6, (int)v3, v4, (int)v2, v8[0], v9);
  *((_BYTE *)this + 336) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ImagePath");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ItemDescription");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"LogoBackground");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled");
  return 0LL;
}
