/*
 * XREFs of ??$CreateAgileHelper@U?$IEventHandler@_N@Foundation@Windows@@@Details@WRL@Microsoft@@YGJPAU?$IEventHandler@_N@Foundation@Windows@@PAPAU345@@Z @ 0x1010168D
 * Callers:
 *     ?Add@?$AgileEventSource@U?$IEventHandler@_N@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAU?$IEventHandler@_N@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10101626 (-Add@-$AgileEventSource@U-$IEventHandler@_N@Foundation@Windows@@U-$InvokeModeOptions@$0-1@WRL@Mi.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1009FFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_2c6378c9750885fdb8663d7ab3cf6b28___1_IInspectable___unsigned_char___lambda_2c6378c9750885fdb8663d7ab3cf6b28___ @ 0x10101740 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_10101740.c)
 *     ?InternalRelease@?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x1011FF43 (-InternalRelease@-$ComPtr@U-$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __fastcall Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::IEventHandler<bool>>(
        IUnknown *a1,
        int **a2)
{
  int *v3; // eax
  HRESULT AgileReference; // esi
  IAgileReference **v5; // edi
  int **v6; // eax
  int *v7; // esi
  int v9; // [esp-60h] [ebp-98h]
  int v11; // [esp+14h] [ebp-24h] BYREF
  int v12; // [esp+18h] [ebp-20h] BYREF
  int *v13; // [esp+1Ch] [ebp-1Ch] BYREF
  int v14; // [esp+20h] [ebp-18h] BYREF
  int v15; // [esp+24h] [ebp-14h] BYREF
  int v16[3]; // [esp+28h] [ebp-10h] BYREF
  int v17; // [esp+34h] [ebp-4h]

  *a2 = 0;
  v16[0] = 0;
  v13 = v16;
  v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v13);
  AgileReference = 0;
  v5 = (IAgileReference **)v3;
  if ( a1 )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v3);
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &_GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9, a1, v5);
  }
  else
  {
    v12 = *v3;
    v11 = 0;
    *v3 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v11);
  }
  if ( AgileReference >= 0 )
  {
    v14 = v16[0];
    v16[0] = 0;
    v6 = (int **)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool__Microsoft::WRL::FtmBase___lambda_2c6378c9750885fdb8663d7ab3cf6b28___1_IInspectable___unsigned_char___lambda_2c6378c9750885fdb8663d7ab3cf6b28___(
                   &v15,
                   &v14);
    v7 = *v6;
    *v6 = 0;
    v13 = v7;
    if ( v15 )
    {
      v9 = v15;
      v15 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>>::Release(v9);
    }
    v17 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
    v17 = -1;
    if ( v7 )
    {
      v13 = 0;
      *a2 = v7;
      AgileReference = 0;
    }
    else
    {
      AgileReference = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<bool>>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v16);
  return AgileReference;
}
