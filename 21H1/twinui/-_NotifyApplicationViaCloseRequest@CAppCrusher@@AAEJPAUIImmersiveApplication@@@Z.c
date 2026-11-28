/*
 * XREFs of ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AAEJPAUIImmersiveApplication@@@Z @ 0x101B2E16
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AAEJPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009CFDD (-_HandleConfirmAppClose@CAppCrusher@@AAEJPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_____lambda_1e7e1cb74d1daea528558020362606d4__&_ @ 0x101B014F (wil--details--RunWhenComplete_Microsoft--WRL--FtmBase_Windows--Foundation--IAsyncOperation_enum_.c)
 */

HRESULT __thiscall CAppCrusher::_NotifyApplicationViaCloseRequest(
        struct IUnknown *this,
        struct IImmersiveApplication *a2)
{
  HRESULT v2; // esi
  int v4; // [esp+14h] [ebp-20h] BYREF
  struct IImmersiveApplication *v5; // [esp+18h] [ebp-1Ch] BYREF
  struct IImmersiveApplication *v6; // [esp+1Ch] [ebp-18h] BYREF
  int v7; // [esp+20h] [ebp-14h] BYREF
  int v8[3]; // [esp+24h] [ebp-10h] BYREF
  int v9; // [esp+30h] [ebp-4h]

  v7 = 0;
  v9 = -1;
  v2 = AgileGitPtr::Initialize(
         (AgileGitPtr *)&v7,
         (enum AgileReferenceOptions)this,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  if ( v2 >= 0 )
  {
    v6 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v6);
    v4 = v7;
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
    v5 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v5);
    v8[0] = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
    v2 = (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, GUID *, int *))(*(_DWORD *)a2 + 172))(
           *(_DWORD *)(*(_DWORD *)a2 + 172),
           a2,
           &_GUID_3843809c_1f21_5d40_a51f_f6963ca8d259,
           v8);
    if ( v2 >= 0 )
      v2 = wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_____lambda_1e7e1cb74d1daea528558020362606d4____(
             v8[0],
             &v4);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
    v9 = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v4);
    v9 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  }
  v9 = 2;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v7);
  return v2;
}
