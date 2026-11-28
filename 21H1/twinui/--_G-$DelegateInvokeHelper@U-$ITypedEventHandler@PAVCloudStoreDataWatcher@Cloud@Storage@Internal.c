/*
 * XREFs of ??_G?$DelegateInvokeHelper@U?$ITypedEventHandler@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_d4826dc1955cee2317352639ffdaf59d_@@$0?0PAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PAUICloudStoreDataChangedEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataWatcher@2345@@Internal@Foundation@Windows@@U?$AggregateType@PAVCloudStoreDataChangedEventArgs@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataChangedEventArgs@2345@@234@@Foundation@Windows@@AGJPAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PAUICloudStoreDataChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x10140BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_d4826dc1955cee2317352639ffdaf59d_@@QAE@XZ @ 0x10140748 (--1_lambda_d4826dc1955cee2317352639ffdaf59d_@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>>::*)(Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,_lambda_d4826dc1955cee2317352639ffdaf59d_,-1,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  _lambda_d4826dc1955cee2317352639ffdaf59d_::~_lambda_d4826dc1955cee2317352639ffdaf59d_((_lambda_d4826dc1955cee2317352639ffdaf59d_ *)(this + 4));
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
