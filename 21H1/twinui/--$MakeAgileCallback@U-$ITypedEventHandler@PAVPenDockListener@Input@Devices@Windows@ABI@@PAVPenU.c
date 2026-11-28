/*
 * XREFs of ??$MakeAgileCallback@U?$ITypedEventHandler@PAVPenDockListener@Input@Devices@Windows@ABI@@PAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@PAVPenSignalSourceAdapter@@P85@AEJPAUIPenDockListener@Input@Devices@34@PAUIPenUndockedEventArgs@7834@@Z@wil@@YG?AV?$ComPtr@U?$ITypedEventHandler@PAVPenDockListener@Input@Devices@Windows@ABI@@PAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QAPAVPenSignalSourceAdapter@@$$QAP84@AEJPAUIPenDockListener@Input@Devices@Windows@ABI@@PAUIPenUndockedEventArgs@6789@@Z@Z @ 0x10354DCA
 * Callers:
 *     ?RuntimeClassInitialize@PenSignalSourceAdapter@@QAEJPAUIPenSignalManager@@@Z @ 0x103551C7 (-RuntimeClassInitialize@PenSignalSourceAdapter@@QAEJPAUIPenSignalManager@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C3C (-_Throw_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::IPenDockListener____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenUndockedEventArgs___ABI::Windows::Devices::Input::IPenUndockedEventArgs_____::_)(ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenUndockedEventArgs____Microsoft::WRL::FtmBase___lambda_4cb94ba2bfcbc4553ae7bcd038a02e5c___1_ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenUndockedEventArgs____Microsoft::WRL::FtmBase___lambda_4cb94ba2bfcbc4553ae7bcd038a02e5c___1_ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs___ @ 0x10354EF1 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_ABI--Windows--Foundation-_ea_10354EF1.c)
 */

_DWORD *__fastcall wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *>,PenSignalSourceAdapter *,long (__thiscall PenSignalSourceAdapter::*)(ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenUndockedEventArgs *)>(
        _DWORD *a1,
        int *a2,
        _DWORD *a3)
{
  int v4; // edi
  int v5; // eax
  int v6; // esi
  void *v8; // [esp+0h] [ebp-34h]
  unsigned int v9; // [esp+4h] [ebp-30h]
  const char *v10; // [esp+8h] [ebp-2Ch]
  _DWORD v11[5]; // [esp+10h] [ebp-24h] BYREF
  int v12; // [esp+24h] [ebp-10h]
  int v13; // [esp+30h] [ebp-4h]
  void *retaddr; // [esp+38h] [ebp+4h]

  v11[4] = a1;
  v12 = 0;
  v4 = a3[1];
  v5 = *a2;
  v11[2] = *a3;
  v6 = 0;
  v11[0] = v5;
  v11[3] = v4;
  if ( operator new(0x38u) )
    v6 = Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::IPenDockListener____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenUndockedEventArgs___ABI::Windows::Devices::Input::IPenUndockedEventArgs_____::___ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenUndockedEventArgs____Microsoft::WRL::FtmBase___lambda_4cb94ba2bfcbc4553ae7bcd038a02e5c___1_ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenUndockedEventArgs____Microsoft::WRL::FtmBase___lambda_4cb94ba2bfcbc4553ae7bcd038a02e5c___1_ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs___(v11);
  *a1 = v6;
  v13 = 0;
  v12 = 1;
  if ( !v6 )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\wrl.h",
      v8,
      v9,
      v10);
  return a1;
}
