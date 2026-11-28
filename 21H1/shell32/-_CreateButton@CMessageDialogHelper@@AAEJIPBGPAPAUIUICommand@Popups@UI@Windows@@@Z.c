/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69B5D865
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z @ 0x69B5BF38 (-AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@UIUICommand@Popups@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIUICommand@Popups@UI@1@@Z @ 0x69A0EB50 (--$ActivateInstance@UIUICommand@Popups@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIU.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x69A6D921 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@YGJPAUICustomProperty@Data@Xaml@UI@Windows@@PAVWeakRef@01@@Z @ 0x69B5B289 (--$AsWeak@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@YGJPAUICustomProperty@Data@Xaml.c)
 *     ??$Make@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@$0?0PAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@AGJPAUIUICommand@234@@Z@Details@WRL@Microsoft@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@$0?0PAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@AGJPAUIUICommand@234@@Z@Details@WRL@Microsoft@@@12@$$QAV_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@@Z @ 0x69B5B34B (--$Make@U-$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc46.c)
 */

int __thiscall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct Windows::UI::Popups::IUICommand **a4)
{
  int *v5; // eax
  int v6; // ebx
  int *v7; // eax
  int v8; // edi
  int v9; // esi
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, PVOID); // ebx
  HSTRING_HEADER *v12; // eax
  struct Windows::UI::Popups::IUICommand *v13; // eax
  void *v15; // [esp-4h] [ebp-54h]
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-40h] BYREF
  CMessageDialogHelper *v17; // [esp+24h] [ebp-2Ch]
  int v18; // [esp+28h] [ebp-28h]
  struct Windows::UI::Popups::IUICommand **v19; // [esp+2Ch] [ebp-24h]
  const WCHAR *v20; // [esp+30h] [ebp-20h] BYREF
  void *v21; // [esp+34h] [ebp-1Ch] BYREF
  void *v22; // [esp+38h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v24; // [esp+4Ch] [ebp-4h]

  v20 = a3;
  v19 = a4;
  v21 = 0;
  *a4 = 0;
  v24 = 0;
  ppv[0] = &v21;
  v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((int **)ppv);
  v6 = Microsoft::WRL::AsWeak<Windows::UI::Xaml::Data::ICustomProperty>(this, v5);
  if ( v6 >= 0 )
  {
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = v21;
    if ( v21 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 4))(*(_DWORD *)(*(_DWORD *)v21 + 4), v21);
    v17 = this;
    v7 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_e6160fcc46720d8ef360271d3aeb77f7_,-1,Windows::UI::Popups::IUICommand *>,_lambda_e6160fcc46720d8ef360271d3aeb77f7_>(
           (int *)ppv,
           &hstringHeader.Reserved.Reserved2[16]);
    v8 = *v7;
    *v7 = 0;
    v18 = v8;
    if ( ppv[0] )
    {
      v15 = ppv[0];
      ppv[0] = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release((int)v15);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&hstringHeader.Reserved.Reserved2[16]);
    v22 = 0;
    v17 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Popups.UICommand",
      0x1Cu,
      0x1Bu);
    LOBYTE(v24) = 3;
    v9 = (int)v17;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
    v6 = Windows::Foundation::ActivateInstance<Windows::UI::Popups::IUICommand>(v9, &v22);
    if ( v6 >= 0 )
    {
      v10 = v22;
      v11 = *(int (__thiscall **)(_DWORD, void *, PVOID))(*(_DWORD *)v22 + 28);
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v20, v18);
      LOBYTE(v24) = 4;
      v6 = v11(v11, v10, v12[1].Reserved.Reserved1);
      LOBYTE(v24) = 2;
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v22 + 36))(
               *(_DWORD *)(*(_DWORD *)v22 + 36),
               v22,
               v8);
        if ( v6 >= 0 )
        {
          ppv[0] = 0;
          LOBYTE(v24) = 5;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
          *(_WORD *)&hstringHeader.Reserved.Reserved2[8] = 19;
          *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = a2;
          v6 = PropVariantToWinRTPropertyValue(
                 (const PROPVARIANT *const)&hstringHeader.Reserved.Reserved2[8],
                 &_GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                 ppv);
          if ( v6 >= 0 )
          {
            v6 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v22 + 44))(
                   *(_DWORD *)(*(_DWORD *)v22 + 44),
                   v22,
                   ppv[0]);
            if ( v6 >= 0 )
            {
              v13 = (struct Windows::UI::Popups::IUICommand *)v22;
              v22 = 0;
              *v19 = v13;
            }
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
        }
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
    LOBYTE(v24) = 0;
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v21);
  return v6;
}
