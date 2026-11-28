/*
 * XREFs of ?_CreateFlyout@CAutoPlayHandlerChooser@@AAEJXZ @ 0x101CD118
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AAEXXZ @ 0x101CD993 (-_ShowFlyout@CAutoPlayHandlerChooser@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_e66d95b500c0e0d49b98ea34ce963ee9___1_IPopupWindow_____lambda_e66d95b500c0e0d49b98ea34ce963ee9___ @ 0x101CA26D (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_101CA26D.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x101CA2B9 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AAEJPAUtagPOINT@@@Z @ 0x101CCCBF (-_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AAEJPAUtagPOINT@@@Z.c)
 */

HRESULT __thiscall CAutoPlayHandlerChooser::_CreateFlyout(CAutoPlayHandlerChooser *this)
{
  CAutoPlayHandlerChooser *v2; // ecx
  HRESULT v3; // esi
  LPVOID v4; // edi
  int *v5; // eax
  int (__thiscall *v6)(CAutoPlayHandlerChooser *, struct IPopupWindow *); // esi
  int v7; // eax
  struct DirectUI::Element *Root; // eax
  DirectUI::HWNDElement *v9; // eax
  struct tagPOINT v11; // [esp+8h] [ebp-1Ch] BYREF
  CAutoPlayHandlerChooser *v12; // [esp+10h] [ebp-14h] BYREF
  int (__thiscall *v13)(CAutoPlayHandlerChooser *, struct IPopupWindow *); // [esp+14h] [ebp-10h] BYREF
  int v14; // [esp+18h] [ebp-Ch]
  int v15; // [esp+1Ch] [ebp-8h] BYREF
  LPVOID ppv; // [esp+20h] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v3 >= 0 )
  {
    v3 = CAutoPlayHandlerChooser::_CalculateFlyoutPosition(v2, &v11);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv, 1);
      if ( v3 >= 0 )
      {
        v4 = ppv;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 41);
        v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, struct tagPOINT *, char *))(*(_DWORD *)v4 + 32))(
               *(_DWORD *)(*(_DWORD *)v4 + 32),
               v4,
               0,
               &v11,
               (char *)this + 164);
        if ( v3 >= 0 )
        {
          v12 = this;
          v14 = *((_DWORD *)this + 41);
          v13 = CAutoPlayHandlerChooser::OnDismiss;
          v5 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_e66d95b500c0e0d49b98ea34ce963ee9___1_IPopupWindow_____lambda_e66d95b500c0e0d49b98ea34ce963ee9___(
                 &v15,
                 &v12);
          v6 = (int (__thiscall *)(CAutoPlayHandlerChooser *, struct IPopupWindow *))*v5;
          *v5 = 0;
          v7 = v15;
          v13 = v6;
          if ( v15 )
          {
            v15 = 0;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v7);
          }
          v3 = (*(int (__thiscall **)(_DWORD, int, int (__thiscall *)(CAutoPlayHandlerChooser *, struct IPopupWindow *)))(*(_DWORD *)v14 + 84))(
                 *(_DWORD *)(*(_DWORD *)v14 + 84),
                 v14,
                 v6);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
          if ( v3 >= 0 )
          {
            v3 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 41) + 172))(
                   *(_DWORD *)(**((_DWORD **)this + 41) + 172),
                   *((_DWORD *)this + 41),
                   *((_DWORD *)this + 44));
            if ( v3 >= 0 )
            {
              Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)this + 44));
              v9 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>(Root);
              if ( v9 )
              {
                v3 = 0;
                DirectUI::HWNDElement::SetWrapKeyboardNavigate(v9, 0);
              }
              else
              {
                v3 = -2147418113;
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
