/*
 * XREFs of ??$MakeAgileCallback@U?$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPenTailButtonDoubleClickedEventArgs@2345@@Foundation@Windows@ABI@@PAVPenEventsAdapter@@P85@AEJPAUIPenButtonListener@Input@Devices@34@PAUIPenTailButtonDoubleClickedEventArgs@7834@@Z@wil@@YG?AV?$ComPtr@U?$ITypedEventHandler@PAVPenButtonListener@Input@Devices@Windows@ABI@@PAVPenTailButtonDoubleClickedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QAPAVPenEventsAdapter@@$$QAP84@AEJPAUIPenButtonListener@Input@Devices@Windows@ABI@@PAUIPenTailButtonDoubleClickedEventArgs@6789@@Z@Z @ 0x103523AA
 * Callers:
 *     ?RuntimeClassInitialize@PenEventsAdapter@@QAEJPAUIClickNote@@@Z @ 0x10352977 (-RuntimeClassInitialize@PenEventsAdapter@@QAEJPAUIClickNote@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C3C (-_Throw_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::IPenButtonListener____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs_____::_)(ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs____Microsoft::WRL::FtmBase___lambda_0e33bb931c5aa1daaa362fb1613bf563___1_ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs____Microsoft::WRL::FtmBase___lambda_0e33bb931c5aa1daaa362fb1613bf563___1_ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs___ @ 0x10352545 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_ABI--Windows--Foundation-_ea_10352545.c)
 */

_DWORD *__fastcall wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *>,PenEventsAdapter *,long (__thiscall PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs *)>(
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
    v6 = Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::IPenButtonListener____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs_____::___ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs____Microsoft::WRL::FtmBase___lambda_0e33bb931c5aa1daaa362fb1613bf563___1_ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs____Microsoft::WRL::FtmBase___lambda_0e33bb931c5aa1daaa362fb1613bf563___1_ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs___(v11);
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
