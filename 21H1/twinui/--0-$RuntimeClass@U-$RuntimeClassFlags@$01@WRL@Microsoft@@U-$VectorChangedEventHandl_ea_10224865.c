/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@WRL@Microsoft@@QAE@XZ @ 0x10224865
 * Callers:
 *     ??$MakeAndInitialize@V?$CBindableObservableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AAPAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@5@PAV?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Details@WRL@Microsoft@@YGJPAPAU?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AAPAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@6@$$QAPAV?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Z @ 0x10224063 (--$MakeAndInitialize@V-$CBindableObservableVectorChangedEventOnGenericVectorChangedE_ea_10224063.c)
 *     ??$MakeAndInitialize@V?$CInspectableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AAPAU?$VectorChangedEventHandler@PAUIInspectable@@@345@PAV?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Details@WRL@Microsoft@@YGJPAPAU?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AAPAU?$VectorChangedEventHandler@PAUIInspectable@@@456@$$QAPAV?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Z @ 0x10224103 (--$MakeAndInitialize@V-$CInspectableVectorChangedEventOnGenericVectorChangedEvent@UI_ea_10224103.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x100BF022 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$IAsyncOperationCompletedHandler@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@QAE@XZ @ 0x101A830B (--0-$IAsyncOperationCompletedHandler@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>(
        _DWORD *this)
{
  int v2; // ecx

  Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult>::IAsyncOperationCompletedHandler<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult>((IRudeWindowManagerEvents *)this);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(this + 1));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[1] = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[6] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::`vftable'{for `Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>'};
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
