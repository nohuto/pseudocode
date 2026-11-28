/*
 * XREFs of ?SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18016BF70
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?SetAccountImageNoNotify@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18016ABE8 (-SetAccountImageNoNotify@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUIStorageFile@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@QEAA_NXZ @ 0x18016FA48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18020CDBC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::SetValue(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        HSTRING a2)
{
  __int64 *v4; // rbx
  const WCHAR *StringRawBuffer; // rax
  int v6; // ebx
  SystemSettings::DataModel::CAccountImageSingleton *v7; // rcx
  struct Windows::Storage::IStorageFile *v8; // rcx
  __int64 v9; // rcx
  struct Windows::Storage::IStorageFile *v10; // [rsp+40h] [rbp+18h] BYREF
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveUserTileMRU>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    return 0LL;
  }
  else
  {
    v11 = 0LL;
    v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v11);
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v6 = SHCreateItemFromParsingName(StringRawBuffer, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v4);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      v6 = CreateStorageItemFromShellItem_FullTrustCaller(v11, 0LL, &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea, &v10);
      if ( v6 >= 0 )
        v6 = SystemSettings::DataModel::CAccountImageSingleton::SetAccountImageNoNotify(v7, v10);
      v8 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    v9 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return (unsigned int)v6;
  }
}
