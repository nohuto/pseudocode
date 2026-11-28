/*
 * XREFs of ?UnsubscribeFromServices@CKeyboardOcclusionMitigation@@UAGJPAUIServiceProvider@@@Z @ 0x102AE9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?9UITabletModeController@@@WRL@Microsoft@@YG_NABV?$ComPtr@UITabletModeController@@@01@$$T@Z @ 0x10141477 (--$-9UITabletModeController@@@WRL@Microsoft@@YG_NABV-$ComPtr@UITabletModeController@@@01@$$T@Z.c)
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QAEAAV012@$$T@Z @ 0x10232B2E (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QAEAAV012@$$T@Z.c)
 */

int __stdcall CKeyboardOcclusionMitigation::UnsubscribeFromServices(
        CKeyboardOcclusionMitigation *this,
        struct IServiceProvider *a2)
{
  void *v2; // eax
  int v3; // ecx
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]
  int v8; // [esp+10h] [ebp-14h] BYREF
  int v9[3]; // [esp+14h] [ebp-10h] BYREF
  int v10; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  if ( *((_DWORD *)this + 12) )
  {
    v9[0] = 0;
    v10 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v9);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_InputHostLayout,
           &_GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
           v9) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v9[0] + 16))(
        *(_DWORD *)(*(_DWORD *)v9[0] + 16),
        v9[0],
        *((_DWORD *)this + 12));
    *((_DWORD *)this + 12) = 0;
    v10 = -1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v9);
  }
  if ( *((_DWORD *)this + 13) )
  {
    v8 = 0;
    v10 = 1;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v8);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_ImmersiveShellHookService,
           &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v8) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v8 + 16))(
        *(_DWORD *)(*(_DWORD *)v8 + 16),
        v8,
        *((_DWORD *)this + 13));
    *((_DWORD *)this + 13) = 0;
    v10 = -1;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v8);
  }
  if ( *((_DWORD *)this + 14) && Microsoft::WRL::operator!=<ITabletModeController>((_DWORD *)this + 43) )
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 43) + 40))(
                   *(_DWORD *)(**((_DWORD **)this + 43) + 40),
                   *((_DWORD *)this + 43),
                   *((_DWORD *)this + 14));
    if ( (int)v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\keyboardocclusionmitigation\\lib\\keyboardocclusionmitigation.cpp",
        v2,
        v5,
        v6,
        v7);
    *((_DWORD *)this + 14) = 0;
    Microsoft::WRL::ComPtr<ITabletModeController>::operator=((int *)this + 43, v3);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 41);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 42);
  return 0;
}
