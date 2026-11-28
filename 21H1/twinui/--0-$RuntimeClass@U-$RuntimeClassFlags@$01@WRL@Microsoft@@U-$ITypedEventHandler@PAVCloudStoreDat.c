/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x10297850
 * Callers:
 *     ??0?$DelegateInvokeHelper@U?$ITypedEventHandler@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_d4826dc1955cee2317352639ffdaf59d_@@$0?0PAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PAUICloudStoreDataChangedEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataWatcher@2345@@Internal@Foundation@Windows@@U?$AggregateType@PAVCloudStoreDataChangedEventArgs@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataChangedEventArgs@2345@@234@@Foundation@Windows@@AGJPAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PAUICloudStoreDataChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@QAE@$$QAV_lambda_d4826dc1955cee2317352639ffdaf59d_@@@Z @ 0x101406E9 (--0-$DelegateInvokeHelper@U-$ITypedEventHandler@PAVCloudStoreDataWatcher@Cloud@Storage@Internal@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>>(
        _DWORD *this)
{
  int v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *this = &Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>::`vftable';
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
