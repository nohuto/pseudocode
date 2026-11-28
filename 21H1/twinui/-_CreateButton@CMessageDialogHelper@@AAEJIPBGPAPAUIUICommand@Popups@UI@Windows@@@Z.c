/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z @ 0x102C70A5
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z @ 0x102C68DE (-AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@PAVWeakRef@01@@Z @ 0x101A3482 (--$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJ.c)
 *     ??$ActivateInstance@UIUICommand@Popups@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIUICommand@Popups@UI@1@@Z @ 0x101BCF7D (--$ActivateInstance@UIUICommand@Popups@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIU.c)
 *     ??$Make@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@$0?0PAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@AGJPAUIUICommand@234@@Z@Details@WRL@Microsoft@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@$0?0PAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@AGJPAUIUICommand@234@@Z@Details@WRL@Microsoft@@@12@$$QAV_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@@Z @ 0x102C65F0 (--$Make@U-$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc46.c)
 */

int __thiscall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        unsigned int a2,
        unsigned __int16 *a3,
        struct Windows::UI::Popups::IUICommand **a4)
{
  int *v5; // eax
  int v6; // edi
  int *v7; // eax
  int v8; // esi
  int v9; // edi
  int v10; // edi
  int v11; // eax
  struct Windows::UI::Popups::IUICommand *v12; // eax
  int *v14; // [esp-4h] [ebp-48h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-44h]
  unsigned __int16 **v16; // [esp+4h] [ebp-40h]
  int v17; // [esp+10h] [ebp-34h] BYREF
  const unsigned __int16 *v18; // [esp+14h] [ebp-30h] BYREF
  void *ppv; // [esp+18h] [ebp-2Ch] BYREF
  struct Windows::UI::Popups::IUICommand *v20; // [esp+1Ch] [ebp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+20h] [ebp-24h] BYREF
  CMessageDialogHelper *v22; // [esp+34h] [ebp-10h]

  v17 = 0;
  ppv = a3;
  *a4 = 0;
  v18 = (const unsigned __int16 *)&v17;
  v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((int **)&v18);
  v6 = Microsoft::WRL::AsWeak<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>((_DWORD **)this, v5);
  if ( v6 >= 0 )
  {
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&hstringHeader.Reserved.Reserved2[16]);
    v22 = this;
    v7 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_e6160fcc46720d8ef360271d3aeb77f7_,-1,Windows::UI::Popups::IUICommand *>,_lambda_e6160fcc46720d8ef360271d3aeb77f7_>(
           (int *)&v18,
           &hstringHeader.Reserved.Reserved2[16]);
    v8 = *v7;
    *v7 = 0;
    if ( v18 )
    {
      v14 = (int *)v18;
      v18 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release((int)v14);
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)&hstringHeader.Reserved.Reserved2[16]);
    v20 = 0;
    v22 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Popups.UICommand",
      0x1Cu,
      0x1Bu);
    v9 = (int)v22;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
    v6 = Windows::Foundation::ActivateInstance<Windows::UI::Popups::IUICommand>(&v20, v9, (int)a4);
    if ( v6 >= 0 )
    {
      v10 = (int)v20;
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR *)&ppv, v18, v15, v16);
      v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v10 + 28))(
             *(_DWORD *)(*(_DWORD *)v10 + 28),
             v10,
             *(_DWORD *)(v11 + 20));
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, struct Windows::UI::Popups::IUICommand *, int))(*(_DWORD *)v20 + 36))(
               *(_DWORD *)(*(_DWORD *)v20 + 36),
               v20,
               v8);
        if ( v6 >= 0 )
        {
          ppv = 0;
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
          *(_WORD *)&hstringHeader.Reserved.Reserved2[8] = 19;
          *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = a2;
          v6 = PropVariantToWinRTPropertyValue(
                 (const PROPVARIANT *const)&hstringHeader.Reserved.Reserved2[8],
                 &_GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                 &ppv);
          if ( v6 >= 0 )
          {
            v6 = (*(int (__thiscall **)(_DWORD, struct Windows::UI::Popups::IUICommand *, void *))(*(_DWORD *)v20 + 44))(
                   *(_DWORD *)(*(_DWORD *)v20 + 44),
                   v20,
                   ppv);
            if ( v6 >= 0 )
            {
              v12 = v20;
              v20 = 0;
              *a4 = v12;
            }
          }
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v17);
  return v6;
}
