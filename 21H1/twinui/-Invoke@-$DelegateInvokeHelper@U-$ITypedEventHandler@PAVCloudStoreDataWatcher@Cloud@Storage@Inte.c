/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_d4826dc1955cee2317352639ffdaf59d_@@$0?0PAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PAUICloudStoreDataChangedEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataWatcher@2345@@Internal@Foundation@Windows@@U?$AggregateType@PAVCloudStoreDataChangedEventArgs@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataChangedEventArgs@2345@@234@@Foundation@Windows@@AGJPAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PAUICloudStoreDataChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@UAGJPAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataChangedEventArgs@789Windows@@@Z @ 0x10140C10
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_d4826dc1955cee2317352639ffdaf59d_@@QBEJPAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x10140921 (--R_lambda_d4826dc1955cee2317352639ffdaf59d_@@QBEJPAUICloudStoreDataWatcher@Cloud@Storage@Intern.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

int __thiscall Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>>::*)(Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,_lambda_d4826dc1955cee2317352639ffdaf59d_,-1,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>::Invoke(
        void *this,
        int a2,
        int a3,
        int *a4)
{
  int v4; // eax
  int v5; // esi

  v4 = _lambda_d4826dc1955cee2317352639ffdaf59d_::operator()((_DWORD *)(a2 + 16), (int)this, a4);
  v5 = v4;
  if ( v4 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v4);
  return v5;
}
