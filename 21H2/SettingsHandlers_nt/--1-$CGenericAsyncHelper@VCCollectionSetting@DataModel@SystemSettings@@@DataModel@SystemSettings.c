/*
 * XREFs of ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180095484
 * Callers:
 *     ??_ECMobileBroadbandProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800953D0 (--_ECMobileBroadbandProperties@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180163488 (--1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_E?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180168460 (--_E-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ??1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18018C9CC (--1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@.c)
 *     _SystemSettings::DataModel::COptionalFeaturesCollectionSetting::COptionalFeaturesCollectionSetting_::_1_::dtor$0 @ 0x18023D4F9 (_SystemSettings--DataModel--COptionalFeaturesCollectionSetting--COptionalFeaturesCollectionSetti.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(
        _QWORD *a1)
{
  void *v2; // rcx
  volatile signed __int64 *v3; // rcx
  __int64 v4; // rcx
  signed int LastError; // eax
  unsigned __int64 v7; // rcx

  a1[28] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v2 = (void *)a1[29];
  if ( v2 )
  {
    if ( !CloseHandle(v2) )
    {
      LastError = GetLastError();
      v7 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v7 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7);
      JUMPOUT(0x18009552ALL);
    }
    a1[29] = 0LL;
  }
  v3 = (volatile signed __int64 *)a1[26];
  if ( v3 )
  {
    a1[26] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v3);
  }
  v4 = a1[24];
  if ( v4 )
  {
    a1[24] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(a1);
}
