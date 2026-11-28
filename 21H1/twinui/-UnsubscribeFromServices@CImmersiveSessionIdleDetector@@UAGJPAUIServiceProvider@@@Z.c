/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveSessionIdleDetector@@UAGJPAUIServiceProvider@@@Z @ 0x103BCA20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveSessionIdleDetector::UnsubscribeFromServices(
        CImmersiveSessionIdleDetector *this,
        struct IServiceProvider *a2)
{
  int v3[4]; // [esp+10h] [ebp-10h] BYREF

  if ( *((_DWORD *)this + 20) || *((_DWORD *)this + 21) )
  {
    v3[0] = 0;
    v3[3] = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v3);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &IID_IImmersiveWindowMessageService,
           &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           v3) >= 0 )
    {
      if ( *((_DWORD *)this + 20) )
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3[0] + 48))(
          *(_DWORD *)(*(_DWORD *)v3[0] + 48),
          v3[0],
          *((_DWORD *)this + 20));
      if ( *((_DWORD *)this + 21) )
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3[0] + 40))(
          *(_DWORD *)(*(_DWORD *)v3[0] + 40),
          v3[0],
          *((_DWORD *)this + 21));
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v3);
  }
  return 0;
}
