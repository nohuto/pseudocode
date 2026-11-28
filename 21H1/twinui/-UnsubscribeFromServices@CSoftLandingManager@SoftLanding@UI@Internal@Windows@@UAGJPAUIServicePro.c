/*
 * XREFs of ?UnsubscribeFromServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUIServiceProvider@@@Z @ 0x103959D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_UnregisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJPAUIImmersiveWindowMessageService@@PAUImmersiveMessageInfo@12345@@Z @ 0x10395DDB (-_UnregisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJPAUII.c)
 */

void *__userpurge Windows::Internal::UI::SoftLanding::CSoftLandingManager::UnsubscribeFromServices@<eax>(
        unsigned int a1@<edi>,
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        struct IServiceProvider *a3)
{
  void *v3; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v4; // ecx
  void *v5; // esi
  void *v6; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v7; // ecx
  void *v8; // eax
  unsigned int v10; // [esp-4h] [ebp-Ch]
  const char *v11; // [esp+0h] [ebp-8h]
  struct IImmersiveWindowMessageService *v12; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v12 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
  v3 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, struct IImmersiveWindowMessageService **))a3->QueryService)(
                 a3->QueryService,
                 a3,
                 &IID_IImmersiveWindowMessageService,
                 &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                 &v12);
  v5 = v3;
  if ( (int)v3 >= 0 )
  {
    v10 = a1;
    v6 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingManager::_UnregisterImmersiveShellMessage(
                   v4,
                   v12,
                   (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 44));
    if ( (int)v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        v6,
        a1,
        v11,
        (int)v12);
    v8 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingManager::_UnregisterImmersiveShellMessage(
                   v7,
                   v12,
                   (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 52));
    if ( (int)v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        v8,
        v10,
        v11,
        (int)v12);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      268,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v3,
      (unsigned int)v11,
      (const char *)v12,
      savedregs);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
  return v5;
}
