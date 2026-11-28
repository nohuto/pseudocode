/*
 * XREFs of ?SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z @ 0x100FE050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UAGJPAUIImmersiveSessionIdleNotification@@PAK@Z @ 0x100A7140 (-Register@CImmersiveSessionIdleDetector@@UAGJPAUIImmersiveSessionIdleNotification@@PAK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationThreadDispatcher@@@Z @ 0x100EB904 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationTh.c)
 *     ?IsWindowsServer@@YG_NXZ @ 0x100F15B7 (-IsWindowsServer@@YG_NXZ.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AAEJXZ @ 0x100F4A9A (-NotifyNexusExclusivity@BroadcastDVRComponent@@AAEJXZ.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AAEJPA_N@Z @ 0x100F4D5D (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AAEJPA_N@Z.c)
 *     ?Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z @ 0x101000E0 (-Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AAEJXZ @ 0x10120218 (-InitializeGameBarWatchDog@BroadcastDVRComponent@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall BroadcastDVRComponent::SubscribeToServices(BroadcastDVRComponent *this, struct IServiceProvider *a2)
{
  void *v2; // esi
  int (__thiscall *v3)(_DWORD, _DWORD, char *, char *); // ecx
  int v4; // eax
  int (__stdcall *v5)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *); // esi
  int v6; // eax
  int (*v7)(CImmersiveShellHookService *__hidden, const unsigned int *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // esi
  int v8; // eax
  BroadcastDVRComponent *v9; // ecx
  void *IsExclusiveNexusEnabledInRegistry; // eax
  void *v11; // eax
  void *v12; // eax
  void *v13; // eax
  int v15; // edx
  unsigned int v16; // [esp-34h] [ebp-A4h]
  const char *v17; // [esp-30h] [ebp-A0h]
  int v18; // [esp-2Ch] [ebp-9Ch]
  struct IImmersiveShellHookNotification *v19; // [esp-18h] [ebp-88h]
  unsigned int *v20; // [esp-14h] [ebp-84h]
  struct IServiceProvider *v21; // [esp-10h] [ebp-80h]
  SID *v22; // [esp-Ch] [ebp-7Ch]
  GUID *v23; // [esp-8h] [ebp-78h]
  struct IImmersiveSessionIdleNotification *v24; // [esp-8h] [ebp-78h]
  unsigned int *v25; // [esp-4h] [ebp-74h]
  int v26; // [esp+58h] [ebp-18h] BYREF
  CImmersiveSessionIdleDetector *v27; // [esp+5Ch] [ebp-14h] BYREF
  CImmersiveShellHookService *v28[3]; // [esp+60h] [ebp-10h] BYREF
  int v29; // [esp+6Ch] [ebp-4h]
  int retaddr; // [esp+74h] [ebp+4h]

  if ( IsWindowsServer() )
    return 0;
  v26 = 0;
  v29 = 2;
  v27 = 0;
  v28[0] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v26);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &IID_IImmersiveApplicationNotificationService,
                 &_GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
                 &v26);
  if ( (int)v2 < 0 )
  {
    v15 = 849;
  }
  else
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, int, char *, char *))(*(_DWORD *)v26 + 12))(
                   *(_DWORD *)(*(_DWORD *)v26 + 12),
                   v26,
                   this != (BroadcastDVRComponent *)28 ? (char *)this + 32 : 0,
                   (char *)this + 100);
    if ( (int)v2 < 0 )
    {
      v15 = 850;
    }
    else
    {
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 33);
      v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                     a2->QueryService,
                     a2,
                     &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                     &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                     (char *)this + 132);
      if ( (int)v2 < 0 )
      {
        v15 = 853;
      }
      else
      {
        v3 = *(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)this + 33) + 48);
        v2 = (void *)v3(
                       v3,
                       *((_DWORD *)this + 33),
                       this != (BroadcastDVRComponent *)28 ? (char *)this + 36 : 0,
                       (char *)this + 104);
        if ( (int)v2 < 0 )
        {
          v15 = 854;
        }
        else
        {
          v4 = *((_DWORD *)this + 31);
          if ( v4 )
          {
            *((_DWORD *)this + 31) = 0;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(v4);
          }
          v2 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((CreationThreadDispatcher **)this + 31);
          if ( (int)v2 < 0 )
          {
            v15 = 857;
          }
          else
          {
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v27);
            v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, CImmersiveSessionIdleDetector **))a2->QueryService)(
                           a2->QueryService,
                           a2,
                           &IID_IImmersiveSessionIdleDetector,
                           &_GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                           &v27);
            if ( (int)v2 < 0 )
            {
              v15 = 860;
            }
            else
            {
              v5 = *(int (__stdcall **)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *))(*(_DWORD *)v27 + 16);
              v25 = (unsigned int *)((char *)this + 112);
              v24 = this != (BroadcastDVRComponent *)28 ? (BroadcastDVRComponent *)((char *)this + 44) : 0;
              if ( v5 == CImmersiveSessionIdleDetector::Register )
                v6 = CImmersiveSessionIdleDetector::Register(v27, v24, v25);
              else
                v6 = ((int (__thiscall *)(int (__stdcall *)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *), CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *))v5)(
                       v5,
                       v27,
                       v24,
                       v25);
              v2 = (void *)v6;
              if ( v6 < 0 )
              {
                v15 = 861;
              }
              else
              {
                Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(v28);
                v23 = &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4;
                v22 = &SID_ImmersiveShellHookService;
                v21 = a2;
                v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **)))a2->QueryService)(a2->QueryService);
                if ( (int)v2 < 0 )
                {
                  v15 = 864;
                }
                else
                {
                  v20 = (unsigned int *)((char *)this + 116);
                  v19 = this != (BroadcastDVRComponent *)28 ? (BroadcastDVRComponent *)((char *)this + 52) : 0;
                  v7 = *(int (**)(CImmersiveShellHookService *__hidden, const unsigned int *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(*(_DWORD *)v28[0] + 12);
                  if ( v7 == CImmersiveShellHookService::Register )
                    v8 = CImmersiveShellHookService::Register(v28[0], &dword_1003472C, 1u, v19, v20);
                  else
                    v8 = ((int (__thiscall *)(_DWORD, CImmersiveShellHookService *, const unsigned int *, int, struct IImmersiveShellHookNotification *, unsigned int *))v7)(
                           *(_DWORD *)(*(_DWORD *)v28[0] + 12),
                           v28[0],
                           &dword_1003472C,
                           1,
                           v19,
                           v20);
                  v2 = (void *)v8;
                  if ( v8 >= 0 )
                  {
                    IsExclusiveNexusEnabledInRegistry = (void *)BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(
                                                                  v9,
                                                                  (bool *)this + 240);
                    if ( (int)IsExclusiveNexusEnabledInRegistry < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                        IsExclusiveNexusEnabledInRegistry,
                        (unsigned int)a2,
                        (const char *)&SID_ImmersiveShellHookService,
                        (int)&_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4);
                    v11 = BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)((char *)this - 28));
                    if ( (int)v11 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                        v11,
                        (unsigned int)v21,
                        (const char *)v22,
                        (int)v23);
                    v12 = (void *)BroadcastDVRComponent::InitializeGameBarWatchDog((BroadcastDVRComponent *)((char *)this - 28));
                    if ( (int)v12 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                        v12,
                        (unsigned int)v21,
                        (const char *)v22,
                        (int)v23);
                    v13 = (void *)RtlSubscribeWnfStateChangeNotification(
                                    (PVOID *)this + 72,
                                    WNF_SHEL_LOGON_COMPLETE,
                                    0,
                                    BroadcastDVRComponent::StaticShellReadyWNFCallback,
                                    (char *)this - 28,
                                    0,
                                    0,
                                    0);
                    if ( (int)v13 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                        v13,
                        v16,
                        v17,
                        v18);
                    LOBYTE(v29) = 1;
                    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(v28);
                    LOBYTE(v29) = 0;
                    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v27);
                    v29 = -1;
                    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v26);
                    return 0;
                  }
                  v15 = 865;
                }
              }
            }
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    v15,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    v2,
    (unsigned int)v21,
    (const char *)v22,
    (int)v23);
  LOBYTE(v29) = 1;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(v28);
  LOBYTE(v29) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v27);
  v29 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v26);
  return v2;
}
