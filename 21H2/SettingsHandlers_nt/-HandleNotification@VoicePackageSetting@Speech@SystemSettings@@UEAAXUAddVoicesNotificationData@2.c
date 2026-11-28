/*
 * XREFs of ?HandleNotification@VoicePackageSetting@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800D2B20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Speech::VoicePackageSetting::HandleNotification(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rdi
  char *v4; // rax
  char *v6; // rdx
  __int64 v7; // rcx
  signed __int64 v8; // rdx
  unsigned __int16 v9; // r8
  int v10; // eax
  SystemSettings::DataModel::CSettingBase *v11; // rcx
  const WCHAR *v12; // rdx
  SystemSettings::DataModel::CSettingBase *v13; // rbx
  const WCHAR *v14; // rdx

  v2 = a2 + 2;
  v4 = (char *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    v4 = *(char **)(a1 + 40);
  v6 = (char *)(a2 + 2);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v6 = *(char **)v2;
  v7 = *((_QWORD *)v2 + 2);
  if ( v7 != *(_QWORD *)(a1 + 56) )
    goto LABEL_21;
  if ( v7 )
  {
    v8 = v6 - v4;
    while ( 1 )
    {
      v9 = *(_WORD *)&v4[v8];
      if ( v9 != *(_WORD *)v4 )
        break;
      v4 += 2;
      if ( !--v7 )
        goto LABEL_10;
    }
    v10 = v9 < *(_WORD *)v4 ? -1 : 1;
  }
  else
  {
LABEL_10:
    v10 = 0;
  }
  if ( v10 )
    goto LABEL_21;
  switch ( *a2 )
  {
    case 1:
      *(_DWORD *)(a1 + 72) = a2[11];
      v13 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v13, L"IsApplicable");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v13, L"IsEnabled");
      v14 = L"ActivityProgress";
      goto LABEL_19;
    case 2:
      *(_DWORD *)(a1 + 72) = 0;
      v13 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v13, L"ActivityProgress");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v13, L"RemoveText");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v13, L"IsEnabled");
      v14 = L"IsApplicable";
LABEL_19:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v13, v14);
      v11 = v13;
      v12 = L"IsProgressEnabled";
      goto LABEL_20;
    case 3:
      v11 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      v12 = L"IsEnabled";
LABEL_20:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, v12);
      break;
  }
LABEL_21:
  std::wstring::~wstring((char **)v2);
}
