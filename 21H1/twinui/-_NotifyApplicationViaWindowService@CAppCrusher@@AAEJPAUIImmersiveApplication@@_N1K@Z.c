/*
 * XREFs of ?_NotifyApplicationViaWindowService@CAppCrusher@@AAEJPAUIImmersiveApplication@@_N1K@Z @ 0x101B2EFD
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AAEJPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009CFDD (-_HandleConfirmAppClose@CAppCrusher@@AAEJPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K.c)
 * Callees:
 *     ?GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIApplicationView@@@Z @ 0x1009D34E (-GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIA.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_96485290c47c68055bc866f3e6b22fd7___ @ 0x101B00E9 (Windows--Internal--ComTaskPool--QueueTask__lambda_96485290c47c68055bc866f3e6b22fd7___.c)
 *     _lambda_96485290c47c68055bc866f3e6b22fd7_::_lambda_96485290c47c68055bc866f3e6b22fd7__0 @ 0x101B05A1 (_lambda_96485290c47c68055bc866f3e6b22fd7_--_lambda_96485290c47c68055bc866f3e6b22fd7__0.c)
 */

int __thiscall CAppCrusher::_NotifyApplicationViaWindowService(
        IUnknown **this,
        struct IImmersiveApplication *a2,
        bool a3,
        bool a4,
        unsigned int a5)
{
  enum AgileReferenceOptions v6; // ecx
  int ViewForApplication; // esi
  int *v8; // eax
  int v9; // ecx
  struct IUnknown *v11; // [esp+0h] [ebp-40h]
  struct IImmersiveApplication *v12; // [esp+4h] [ebp-3Ch]
  struct IApplicationView **v13; // [esp+8h] [ebp-38h]
  int v14; // [esp+14h] [ebp-2Ch] BYREF
  int v15; // [esp+18h] [ebp-28h] BYREF
  int v16[3]; // [esp+1Ch] [ebp-24h] BYREF
  int v17; // [esp+28h] [ebp-18h] BYREF
  struct IImmersiveApplication *v18; // [esp+2Ch] [ebp-14h] BYREF
  int v19[3]; // [esp+30h] [ebp-10h] BYREF
  int v20; // [esp+3Ch] [ebp-4h]

  v19[0] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         (int)a2,
                         this[4],
                         (ApplicationViewHelpers *)v19,
                         v11,
                         v12,
                         v13);
  if ( ViewForApplication >= 0 )
  {
    v17 = 0;
    v20 = -1;
    ViewForApplication = AgileGitPtr::Initialize(
                           (AgileGitPtr *)&v17,
                           v6,
                           &_GUID_00000000_0000_0000_c000_000000000046,
                           (struct IUnknown *)this);
    if ( ViewForApplication >= 0 )
    {
      v18 = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v18);
      v8 = lambda_96485290c47c68055bc866f3e6b22fd7_::_lambda_96485290c47c68055bc866f3e6b22fd7__0(
             &v14,
             &v17,
             v19,
             (int *)&v18,
             &a3,
             &a4,
             (int *)&a5);
      ViewForApplication = Windows::Internal::ComTaskPool::QueueTask__lambda_96485290c47c68055bc866f3e6b22fd7___(
                             v9,
                             (int)v8);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
      v20 = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
      v20 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    }
    v20 = 2;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
    v20 = -1;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
  return ViewForApplication;
}
