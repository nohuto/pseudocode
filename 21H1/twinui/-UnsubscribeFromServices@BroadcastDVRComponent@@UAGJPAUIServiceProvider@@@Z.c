/*
 * XREFs of ?UnsubscribeFromServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z @ 0x101DDB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AAEXXZ @ 0x10123B0D (-UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall BroadcastDVRComponent::UnsubscribeFromServices(BroadcastDVRComponent *this, struct IServiceProvider *a2)
{
  int v2; // eax
  int v3; // ecx
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  int v9; // [esp+10h] [ebp-18h] BYREF
  int v10; // [esp+14h] [ebp-14h] BYREF
  int v11[3]; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  if ( *((_DWORD *)this + 25) )
  {
    v11[0] = 0;
    v12 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v11);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &_GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           v11) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v11[0] + 16))(
        *(_DWORD *)(*(_DWORD *)v11[0] + 16),
        v11[0],
        *((_DWORD *)this + 25));
      *((_DWORD *)this + 25) = 0;
    }
    v12 = -1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v11);
  }
  if ( *((_DWORD *)this + 26) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 33) + 52))(
      *(_DWORD *)(**((_DWORD **)this + 33) + 52),
      *((_DWORD *)this + 33),
      *((_DWORD *)this + 26));
    *((_DWORD *)this + 26) = 0;
  }
  if ( *((_DWORD *)this + 28) )
  {
    v10 = 0;
    v12 = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v10);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &IID_IImmersiveSessionIdleDetector,
           &_GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           &v10) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v10 + 20))(
        *(_DWORD *)(*(_DWORD *)v10 + 20),
        v10,
        *((_DWORD *)this + 28));
      *((_DWORD *)this + 28) = 0;
    }
    v12 = -1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v10);
  }
  if ( *((_DWORD *)this + 29) )
  {
    v9 = 0;
    v12 = 2;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v9);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_ImmersiveShellHookService,
           &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v9) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v9 + 16))(
        *(_DWORD *)(*(_DWORD *)v9 + 16),
        v9,
        *((_DWORD *)this + 29));
      *((_DWORD *)this + 29) = 0;
    }
    v12 = -1;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v9);
  }
  BroadcastDVRComponent::UnregisterHotkeysCurrentThread((BroadcastDVRComponent *)((char *)this - 28));
  v2 = *((_DWORD *)this + 61);
  if ( v2 )
    *(_DWORD *)(v2 + 40) = 0;
  v3 = *((_DWORD *)this + 34);
  if ( v3 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 12))(
                   *(_DWORD *)(*(_DWORD *)v3 + 12),
                   *((_DWORD *)this + 34));
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v4,
        v6,
        v7,
        v8);
  }
  return 0;
}
