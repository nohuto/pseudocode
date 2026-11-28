/*
 * XREFs of _lambda_2c6378c9750885fdb8663d7ab3cf6b28_::operator()_IInspectable___unsigned_char_ @ 0x10267DE7
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_2c6378c9750885fdb8663d7ab3cf6b28___1_IInspectable___unsigned_char_::Invoke @ 0x102710A0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--IEve_ea_102710A0.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x1011FF43 (-InternalRelease@-$ComPtr@U-$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_2c6378c9750885fdb8663d7ab3cf6b28_::operator()_IInspectable___unsigned_char_(
        Microsoft::WRL::AgileRef *this,
        _DWORD *a2,
        unsigned __int8 *a3)
{
  int v3; // esi
  void *v5[3]; // [esp+10h] [ebp-10h] BYREF
  int v6; // [esp+1Ch] [ebp-4h]

  v5[0] = 0;
  v6 = 0;
  v3 = Microsoft::WRL::AgileRef::InternalResolve(this, &_GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9, v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v5[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v5[0] + 12),
           v5[0],
           *a2,
           *a3);
  v6 = -1;
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<bool>>::InternalRelease((int *)v5);
  return v3;
}
