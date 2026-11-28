/*
 * XREFs of ??$Callback@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_97ac61f2f6f49fd46980235355eadd02_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_97ac61f2f6f49fd46980235355eadd02_@@@Z @ 0x1800C7048
 * Callers:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x1802711C0 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_97ac61f2f6f49fd46980235355eadd02_@@$0?0PEAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PEAUICloudStoreDataChangedEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataWatcher@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVCloudStoreDataChangedEventArgs@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@234@@Foundation@Windows@@EAAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PEAUICloudStoreDataChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_97ac61f2f6f49fd46980235355eadd02_@@@Z @ 0x1800C70F0 (--0-$DelegateInvokeHelper@U-$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,_lambda_97ac61f2f6f49fd46980235355eadd02_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 *result; // rax

  v4 = 0LL;
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>>::*)(Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,_lambda_97ac61f2f6f49fd46980235355eadd02_,-1,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,_lambda_97ac61f2f6f49fd46980235355eadd02_,-1,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>(
           v5,
           a2);
  result = a1;
  *a1 = v4;
  return result;
}
