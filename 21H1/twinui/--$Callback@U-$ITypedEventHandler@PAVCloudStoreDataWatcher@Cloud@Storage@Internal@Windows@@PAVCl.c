/*
 * XREFs of ??$Callback@U?$ITypedEventHandler@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_d4826dc1955cee2317352639ffdaf59d_@@@WRL@Microsoft@@YG?AV?$ComPtr@U?$ITypedEventHandler@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@@01@$$QAV_lambda_d4826dc1955cee2317352639ffdaf59d_@@@Z @ 0x10140546
 * Callers:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AAE?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@ABVcloud_store_subscription_parameters@1@PBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6GXAAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x102972E4 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AAE-AV-$un.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??$Make@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_d4826dc1955cee2317352639ffdaf59d_@@$0?0PAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PAUICloudStoreDataChangedEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataWatcher@2345@@Internal@Foundation@Windows@@U?$AggregateType@PAVCloudStoreDataChangedEventArgs@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataChangedEventArgs@2345@@234@@Foundation@Windows@@AGJPAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PAUICloudStoreDataChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@V_lambda_d4826dc1955cee2317352639ffdaf59d_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_d4826dc1955cee2317352639ffdaf59d_@@$0?0PAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PAUICloudStoreDataChangedEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataWatcher@2345@@Internal@Foundation@Windows@@U?$AggregateType@PAVCloudStoreDataChangedEventArgs@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataChangedEventArgs@2345@@234@@Foundation@Windows@@AGJPAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PAUICloudStoreDataChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@@12@$$QAV_lambda_d4826dc1955cee2317352639ffdaf59d_@@@Z @ 0x10140574 (--$Make@U-$DelegateInvokeHelper@U-$ITypedEventHandler@PAVCloudStoreDataWatcher@Cloud@Storage@Int.c)
 */

_DWORD *__thiscall Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,_lambda_d4826dc1955cee2317352639ffdaf59d_>(
        _DWORD *this)
{
  int *v2; // eax
  int v3; // edx
  int v4; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>>::*)(Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,_lambda_d4826dc1955cee2317352639ffdaf59d_,-1,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>,_lambda_d4826dc1955cee2317352639ffdaf59d_>(&v6);
  v3 = *v2;
  *v2 = 0;
  v4 = v6;
  *this = v3;
  if ( v4 )
  {
    v6 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v4);
  }
  return this;
}
