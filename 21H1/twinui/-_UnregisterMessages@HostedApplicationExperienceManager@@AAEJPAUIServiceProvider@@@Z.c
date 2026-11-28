/*
 * XREFs of ?_UnregisterMessages@HostedApplicationExperienceManager@@AAEJPAUIServiceProvider@@@Z @ 0x101BBA34
 * Callers:
 *     ?UnsubscribeFromServices@HostedApplicationExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x101BB260 (-UnsubscribeFromServices@HostedApplicationExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall HostedApplicationExperienceManager::_UnregisterMessages(
        HostedApplicationExperienceManager *this,
        struct IServiceProvider *a2)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  int v9[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v9[0] = 0;
  v9[3] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v9);
  v3 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &IID_IImmersiveWindowMessageService,
                 &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                 v9);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    if ( *((_DWORD *)this + 33) )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v9[0] + 16))(
        *(_DWORD *)(*(_DWORD *)v9[0] + 16),
        v9[0],
        *((_DWORD *)this + 33));
      *((_DWORD *)this + 33) = 0;
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1263,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v3,
      v6,
      v7,
      v8);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v9);
  return v4;
}
