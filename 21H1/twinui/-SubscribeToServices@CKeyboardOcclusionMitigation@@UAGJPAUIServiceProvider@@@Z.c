/*
 * XREFs of ?SubscribeToServices@CKeyboardOcclusionMitigation@@UAGJPAUIServiceProvider@@@Z @ 0x10102020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UITabletModeController@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UITabletModeController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x102328D2 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UITabletModeController@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V.c)
 */

void *__stdcall CKeyboardOcclusionMitigation::SubscribeToServices(
        CKeyboardOcclusionMitigation *this,
        struct IServiceProvider *a2)
{
  struct IServiceProvider *v2; // edi
  int v3; // esi
  int v4; // esi
  IServiceProvider_vtbl *v5; // esi
  int v6; // eax
  void *v7; // eax
  int (__thiscall *v9)(_DWORD, _DWORD, char *, char *); // ecx
  void *v10; // esi
  int v11; // edx
  unsigned int v12; // [esp+0h] [ebp-28h]
  unsigned int v13; // [esp+0h] [ebp-28h]
  int *v14; // [esp+4h] [ebp-24h]
  const char *v15; // [esp+4h] [ebp-24h]
  int v16; // [esp+8h] [ebp-20h]
  unsigned __int16 v17[2]; // [esp+10h] [ebp-18h] BYREF
  int v18; // [esp+14h] [ebp-14h] BYREF
  int v19[3]; // [esp+18h] [ebp-10h] BYREF
  int v20; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  *(_DWORD *)v17 = 1;
  SHRegGetBOOLWithREGSAM(
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\KeyboardOcclusionMitigation",
    HKEY_CURRENT_USER,
    (const WCHAR *)&stru_1003E324,
    0,
    v17,
    v12,
    v14);
  if ( !*(_DWORD *)v17 )
    return 0;
  v19[0] = 0;
  v20 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v19);
  v2 = a2;
  v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
         a2->QueryService,
         a2,
         &SID_InputHostLayout,
         &_GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
         v19);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, int, char *, char *))(*(_DWORD *)v19[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v19[0] + 12),
           v19[0],
           this != 0 ? (char *)this + 28 : 0,
           (char *)this + 48);
  v20 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v19);
  if ( v3 >= 0 )
  {
    v18 = 0;
    v20 = 1;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v18);
    v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_ImmersiveShellHookService,
           &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v18);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, int, int *, int, char *, char *))(*(_DWORD *)v18 + 12))(
             *(_DWORD *)(*(_DWORD *)v18 + 12),
             v18,
             dword_10042F10,
             2,
             this != 0 ? (char *)this + 32 : 0,
             (char *)this + 52);
    v20 = -1;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v18);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 41);
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
             a2->QueryService,
             a2,
             &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             (char *)this + 164) >= 0 )
      {
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 42);
        ((void (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
          a2->QueryService,
          a2,
          &SID_IImmersiveMonitorService,
          &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          (char *)this + 168);
      }
      v2 = a2;
    }
  }
  v5 = v2->__vftable;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<ITabletModeController>>((char *)this + 172);
  v7 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int))v5->QueryService)(
                 v5->QueryService,
                 v2,
                 &_GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                 &_GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                 v6);
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\keyboardocclusionmitigation\\lib\\keyboardocclusionmitigation.cpp",
      v7,
      v13,
      v15,
      v16);
    return 0;
  }
  v9 = *(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)this + 43) + 36);
  v10 = (void *)v9(v9, *((_DWORD *)this + 43), this != 0 ? (char *)this + 36 : 0, (char *)this + 56);
  if ( (int)v10 >= 0 )
  {
    v10 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 43) + 12))(
                    *(_DWORD *)(**((_DWORD **)this + 43) + 12),
                    *((_DWORD *)this + 43),
                    (char *)this + 176);
    if ( (int)v10 >= 0 )
      return 0;
    v11 = 295;
  }
  else
  {
    v11 = 294;
  }
  wil::details::in1diag3::Return_Hr(
    v11,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\keyboardocclusionmitigation\\lib\\keyboardocclusionmitigation.cpp",
    v10,
    v13,
    v15,
    v16);
  return v10;
}
