/*
 * XREFs of ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUIServiceProvider@@@Z @ 0x100FF8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x100C5850 (-GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJPAUIImmersiveWindowMessageService@@PBGPAUImmersiveMessageInfo@12345@@Z @ 0x100FFEDF (-_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJPAUIImm.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__stdcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::SubscribeToServices(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        struct IServiceProvider *a2)
{
  void *v2; // esi
  void *v3; // eax
  CShellExperienceManagerFactory *v4; // esi
  int (__stdcall *v5)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **); // edi
  void *ExperienceManager; // eax
  int v8; // edx
  unsigned int v9; // [esp+14h] [ebp-38h]
  const char *v10; // [esp+18h] [ebp-34h]
  int v11; // [esp+1Ch] [ebp-30h]
  struct IImmersiveWindowMessageService *v12; // [esp+20h] [ebp-2Ch] BYREF
  struct IInspectable *v13; // [esp+24h] [ebp-28h] BYREF
  CShellExperienceManagerFactory *v14; // [esp+28h] [ebp-24h] BYREF
  struct IServiceProvider *v15; // [esp+2Ch] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+30h] [ebp-1Ch] BYREF
  HSTRING v17; // [esp+44h] [ebp-8h]
  int retaddr; // [esp+50h] [ebp+4h]

  v12 = 0;
  v15 = a2;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, struct IImmersiveWindowMessageService **))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &IID_IImmersiveWindowMessageService,
                 &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                 &v12);
  if ( (int)v2 < 0 )
  {
    v8 = 250;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v2,
      v9,
      v10,
      v11);
    goto LABEL_11;
  }
  v2 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
                 (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this - 28),
                 v12,
                 L"SoftLandingManager.ActivationDelayTimerExpiredMessage",
                 (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 44));
  if ( (int)v2 < 0 )
  {
    v8 = 252;
    goto LABEL_15;
  }
  v2 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
                 (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this - 28),
                 v12,
                 L"SoftLandingManager.CleanupPresenterMessage",
                 (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 52));
  if ( (int)v2 < 0 )
  {
    v8 = 253;
    goto LABEL_15;
  }
  v14 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  v3 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, CShellExperienceManagerFactory **))v15->QueryService)(
                 v15->QueryService,
                 v15,
                 &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &v14);
  v2 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      256,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v3,
      v9,
      v10,
      v11);
  }
  else
  {
    v4 = v14;
    v13 = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v13);
    v17 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.SoftLanding",
      0x2Du,
      0x2Cu);
    v5 = *(int (__stdcall **)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **))(*(_DWORD *)v4 + 24);
    if ( v5 == CShellExperienceManagerFactory::GetExperienceManager )
      ExperienceManager = (void *)CShellExperienceManagerFactory::GetExperienceManager(v4, v17, &v13);
    else
      ExperienceManager = (void *)((int (__thiscall *)(int (__stdcall *)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **), CShellExperienceManagerFactory *, HSTRING, struct IInspectable **))v5)(
                                    v5,
                                    v4,
                                    v17,
                                    &v13);
    v2 = ExperienceManager;
    if ( (int)ExperienceManager < 0 )
      wil::details::in1diag3::Return_Hr(
        260,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        ExperienceManager,
        v9,
        v10,
        v11);
    else
      v2 = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v13);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
LABEL_11:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
  return v2;
}
