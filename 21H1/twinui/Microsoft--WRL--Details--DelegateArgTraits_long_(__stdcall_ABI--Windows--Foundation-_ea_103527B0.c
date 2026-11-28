/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::IPenDockListener____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenUndockedEventArgs___ABI::Windows::Devices::Input::IPenUndockedEventArgs_____::_)(ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenUndockedEventArgs____Microsoft::WRL::FtmBase___lambda_4cb94ba2bfcbc4553ae7bcd038a02e5c___1_ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs___::Invoke @ 0x103527B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

void *__stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::IPenDockListener____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenUndockedEventArgs___ABI::Windows::Devices::Input::IPenUndockedEventArgs_____::___ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenUndockedEventArgs____Microsoft::WRL::FtmBase___lambda_4cb94ba2bfcbc4553ae7bcd038a02e5c___1_ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs___::Invoke(
        int a1,
        int a2,
        int a3)
{
  void *v3; // eax
  void *v4; // esi

  v3 = (void *)(*(int (__thiscall **)(int, int, int))(a1 + 48))(*(_DWORD *)(a1 + 40) + *(_DWORD *)(a1 + 52), a2, a3);
  v4 = v3;
  if ( (int)v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
