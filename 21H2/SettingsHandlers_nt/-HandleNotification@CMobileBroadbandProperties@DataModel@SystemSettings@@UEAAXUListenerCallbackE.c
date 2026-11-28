/*
 * XREFs of ?HandleNotification@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180094AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180035DC0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180094BD4 (-_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A07E8 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

void __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::HandleNotification(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 24) == 3 )
  {
    if ( *(_BYTE *)(a1 + 272) )
    {
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*(_QWORD *)(a1 + 240));
      if ( (int)SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                  *(_QWORD *)(a1 + 280),
                  3LL,
                  a1 + 288) < 0 )
      {
        *(_BYTE *)(a1 + 872) = 0;
      }
      else
      {
        *(_BYTE *)(a1 + 872) = 1;
        SystemSettings::DataModel::CMobileBroadbandProperties::_GetMobileBroadbandProperties((SystemSettings::DataModel::CMobileBroadbandProperties *)a1);
      }
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      L"Value");
  }
}
