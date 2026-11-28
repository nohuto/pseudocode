/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPenTailButtonDoubleClickedEventArgs@2345@@Foundation@Windows@ABI@@VFtmBase@23@@23@@WRL@Microsoft@@QAE@XZ @ 0x103525EA
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::IPenButtonListener____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs_____::_)(ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs____Microsoft::WRL::FtmBase___lambda_0e33bb931c5aa1daaa362fb1613bf563___1_ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs____Microsoft::WRL::FtmBase___lambda_0e33bb931c5aa1daaa362fb1613bf563___1_ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs___ @ 0x10352545 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_ABI--Windows--Foundation-_ea_10352545.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x100BF022 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *>,Microsoft::WRL::FtmBase>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *>,Microsoft::WRL::FtmBase>>(
        _DWORD *this)
{
  int v2; // ecx

  *this = &Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(this + 1));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[8] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *>,Microsoft::WRL::FtmBase>>::`vftable'{for `ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *>'};
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *>,Microsoft::WRL::FtmBase>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
