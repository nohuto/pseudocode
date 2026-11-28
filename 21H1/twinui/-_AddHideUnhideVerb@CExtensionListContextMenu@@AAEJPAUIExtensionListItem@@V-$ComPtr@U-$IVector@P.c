/*
 * XREFs of ?_AddHideUnhideVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V?$ComPtr@U?$IVector@PAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101BD5E7
 * Callers:
 *     ?QueryContextMenu@CExtensionListContextMenu@@UAGJPAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x101BD520 (-QueryContextMenu@CExtensionListContextMenu@@UAGJPAUIExtensionListItem@@W4tagEXTENSION_LIST_CONT.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1019B650 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB72 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCom.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QAE@AAY0BM@$$CBG@Z @ 0x101BC24A (--$-0$0BM@@StringReference@Internal@Windows@@QAE@AAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@UIUICommand@Popups@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIUICommand@Popups@UI@1@@Z @ 0x101BCF7D (--$ActivateInstance@UIUICommand@Popups@UI@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIU.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_538147a85d0fbb8efb22ad461711affa___1_Windows::UI::Popups::IUICommand_____lambda_538147a85d0fbb8efb22ad461711affa___ @ 0x101BD053 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_101BD053.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_d058d6578f71f4307da415a0a81a2fb0___1_Windows::UI::Popups::IUICommand_____lambda_d058d6578f71f4307da415a0a81a2fb0___ @ 0x101BD119 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_101BD119.c)
 *     ?SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YGJPBGPAUIUICommand@Popups@UI@Windows@@@Z @ 0x10229569 (-SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YGJPBGPAUIUICommand@Popups@UI@Windows@@@Z.c)
 */

int __thiscall CExtensionListContextMenu::_AddHideUnhideVerb(volatile signed __int32 *this, int a2, int a3)
{
  HSTRING v4; // esi
  int v5; // edi
  HINSTANCE v6; // ecx
  int v7; // esi
  int v8; // esi
  int v9; // edi
  int *v10; // eax
  int v11; // esi
  int v12; // eax
  unsigned int v13; // eax
  const unsigned __int16 **v15; // [esp+0h] [ebp-50h]
  ImmersivePopupMenuHelpers *v16; // [esp+0h] [ebp-50h]
  unsigned __int16 *v17; // [esp+4h] [ebp-4Ch]
  const unsigned __int16 *v18; // [esp+4h] [ebp-4Ch]
  struct Windows::UI::Popups::IUICommand *v19; // [esp+8h] [ebp-48h]
  PCWSTR sourceString[3]; // [esp+10h] [ebp-40h] BYREF
  int v21; // [esp+1Ch] [ebp-34h] BYREF
  unsigned __int16 v22[2]; // [esp+20h] [ebp-30h] BYREF
  int v23; // [esp+24h] [ebp-2Ch] BYREF
  unsigned int v24; // [esp+28h] [ebp-28h] BYREF
  int v25; // [esp+2Ch] [ebp-24h] BYREF
  int v26; // [esp+30h] [ebp-20h] BYREF
  HSTRING string[6]; // [esp+34h] [ebp-1Ch] BYREF

  v26 = 0;
  v25 = a2;
  v4 = *Windows::Internal::StringReference::StringReference(string, L"Windows.UI.Popups.UICommand");
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  v5 = Windows::Foundation::ActivateInstance<Windows::UI::Popups::IUICommand>(&v26, (int)v4, (int)this);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v25 + 32))(*(_DWORD *)(*(_DWORD *)v25 + 32), v25, &v21);
    if ( v5 >= 0 )
    {
      v5 = -2147467259;
      memset(sourceString, 0, sizeof(sourceString));
      if ( Windows::Internal::ResourceString::FindAndSize(
             (v21 != 0) + 8903,
             (HMODULE)&_ImageBase,
             v6,
             (const WCHAR **)&v24,
             v22,
             v15,
             v17) )
      {
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               sourceString,
               (unsigned __int16 *)v24,
               v22[0]);
      }
      if ( v5 >= 0 )
      {
        v7 = v26;
        Windows::Internal::StringReference::_ConstructorHelper(string, sourceString[0]);
        v5 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v7 + 28))(
               *(_DWORD *)(*(_DWORD *)v7 + 28),
               v7,
               string[0]);
        if ( v5 >= 0 )
        {
          v5 = ImmersivePopupMenuHelpers::SetStringIdOnUICommand(v16, v18, v19);
          if ( v5 >= 0 )
          {
            v8 = v25;
            *(_DWORD *)v22 = v25;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v22);
            if ( v21 )
            {
              if ( this )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>::InternalAddRef(this);
              v9 = v26;
              v23 = v8;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v23);
              v24 = (unsigned int)this;
              if ( this )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::AddRef((int)this);
              v10 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_538147a85d0fbb8efb22ad461711affa___1_Windows::UI::Popups::IUICommand_____lambda_538147a85d0fbb8efb22ad461711affa___(
                      &v25,
                      &v23);
            }
            else
            {
              if ( this )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::AddRef((int)this);
              v9 = v26;
              v23 = v8;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v23);
              v24 = (unsigned int)this;
              if ( this )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::AddRef((int)this);
              v10 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_d058d6578f71f4307da415a0a81a2fb0___1_Windows::UI::Popups::IUICommand_____lambda_d058d6578f71f4307da415a0a81a2fb0___(
                      &v25,
                      &v23);
            }
            v11 = *v10;
            *v10 = 0;
            v12 = v25;
            if ( v25 )
            {
              v25 = 0;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v12);
            }
            v5 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v9 + 36))(
                   *(_DWORD *)(*(_DWORD *)v9 + 36),
                   v9,
                   v11);
            if ( v11 )
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
            v13 = v24;
            if ( v24 )
            {
              v24 = 0;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v13);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
            if ( this )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release((int)this);
            if ( v5 >= 0 )
              v5 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a3 + 52))(
                     *(_DWORD *)(*(_DWORD *)a3 + 52),
                     a3,
                     v26);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v22);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)sourceString);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a3);
  return v5;
}
