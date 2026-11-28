/*
 * XREFs of ?_RegisterMessages@HostedApplicationExperienceManager@@AAEJPAUIServiceProvider@@@Z @ 0x10105666
 * Callers:
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x100E94B0 (-SubscribeToServices@HostedApplicationExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall HostedApplicationExperienceManager::_RegisterMessages(
        HostedApplicationExperienceManager *this,
        struct IServiceProvider *a2)
{
  void *LastError; // esi
  UINT v4; // edx
  int (__stdcall *v5)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // ebx
  int v6; // eax
  int v8; // edx
  struct IImmersiveWindowMessageNotification *v9; // [esp-8h] [ebp-28h]
  unsigned int *v10; // [esp-4h] [ebp-24h]
  void *v11; // [esp+0h] [ebp-20h]
  const char *v12; // [esp+4h] [ebp-1Ch]
  const char *v13; // [esp+8h] [ebp-18h]
  CImmersiveWindowMessageService *v14[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v14[0] = 0;
  v14[3] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v14);
  LastError = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, CImmersiveWindowMessageService **))a2->QueryService)(
                        a2->QueryService,
                        a2,
                        &IID_IImmersiveWindowMessageService,
                        &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                        v14);
  if ( (int)LastError < 0 )
  {
    v8 = 1250;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      LastError,
      (unsigned int)v11,
      v12,
      (int)v13);
    goto LABEL_7;
  }
  v4 = RegisterWindowMessageW(L"HostedApplicationExperienceManager.ResetActivationTimeoutPolicyMessage");
  HostedApplicationExperienceManager::s_resetActivationTimeoutPolicyMessage = v4;
  if ( !v4 )
  {
    LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                          v11,
                          (unsigned int)v12,
                          v13);
    goto LABEL_7;
  }
  v10 = (unsigned int *)((char *)this + 132);
  v9 = this != 0 ? (HostedApplicationExperienceManager *)((char *)this + 64) : 0;
  v5 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)v14[0] + 12);
  if ( v5 == CImmersiveWindowMessageService::Register )
    v6 = CImmersiveWindowMessageService::Register(v14[0], v4, v9, v10);
  else
    v6 = ((int (__thiscall *)(_DWORD, CImmersiveWindowMessageService *, UINT, struct IImmersiveWindowMessageNotification *, unsigned int *))v5)(
           *(_DWORD *)(*(_DWORD *)v14[0] + 12),
           v14[0],
           v4,
           v9,
           v10);
  LastError = (void *)v6;
  if ( v6 < 0 )
  {
    v8 = 1255;
    goto LABEL_12;
  }
  LastError = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v14);
  return LastError;
}
