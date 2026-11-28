/*
 * XREFs of ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180071F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180023180 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x180072264 (-InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180072368 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x180072B58 (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x180072BB0 (-IsWindowsServer@@YA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18008D5D8 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::SubscribeToServices(BroadcastDVRComponent *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char *v6; // r14
  BroadcastDVRComponent *v7; // rcx
  int IsExclusiveNexusEnabledInRegistry; // eax
  int v9; // eax
  int v10; // eax
  NTSTATUS v11; // eax
  __int64 v13; // rdx
  __int64 v14[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v16; // [rsp+90h] [rbp+40h] BYREF
  __int64 v17; // [rsp+98h] [rbp+48h] BYREF

  v14[1] = -2LL;
  if ( IsWindowsServer() )
    return 0LL;
  v14[0] = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveApplicationNotificationService,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 850LL;
  }
  else
  {
    v6 = (char *)this - 56;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v14[0] + 24LL))(
           v14[0],
           ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 56) >> 64),
           (char *)this + 192);
    v5 = v4;
    if ( v4 < 0 )
    {
      v13 = 851LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 29);
      v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
             a2,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             (char *)this + 232);
      v5 = v4;
      if ( v4 < 0 )
      {
        v13 = 854LL;
      }
      else
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 29) + 96LL))(
               *((_QWORD *)this + 29),
               ((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64),
               (char *)this + 196);
        v5 = v4;
        if ( v4 < 0 )
        {
          v13 = 855LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((char *)this + 216);
          v4 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((CreationThreadDispatcher **)this + 27);
          v5 = v4;
          if ( v4 < 0 )
          {
            v13 = 858LL;
          }
          else
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
            v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
                   a2,
                   &IID_IImmersiveSessionIdleDetector,
                   &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                   &v17);
            v5 = v4;
            if ( v4 < 0 )
            {
              v13 = 861LL;
            }
            else
            {
              v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v17 + 32LL))(
                     v17,
                     ((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64),
                     (char *)this + 204);
              v5 = v4;
              if ( v4 < 0 )
              {
                v13 = 862LL;
              }
              else
              {
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
                v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
                       a2,
                       &SID_ImmersiveShellHookService,
                       &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                       &v16);
                v5 = v4;
                if ( v4 < 0 )
                {
                  v13 = 865LL;
                }
                else
                {
                  v4 = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v16 + 24LL))(
                         v16,
                         &unk_1804A4900,
                         1LL,
                         ((unsigned __int64)this + 104) & -(__int64)(this != (BroadcastDVRComponent *)56),
                         (char *)this + 208);
                  v5 = v4;
                  if ( v4 >= 0 )
                  {
                    IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(
                                                          v7,
                                                          (bool *)this + 444);
                    if ( IsExclusiveNexusEnabledInRegistry < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x365,
                        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                        (const char *)(unsigned int)IsExclusiveNexusEnabledInRegistry);
                    v9 = BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)((char *)this - 56));
                    if ( v9 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x366,
                        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                        (const char *)(unsigned int)v9);
                    v10 = BroadcastDVRComponent::InitializeGameBarWatchDog((BroadcastDVRComponent *)((char *)this - 56));
                    if ( v10 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x368,
                        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                        (const char *)(unsigned int)v10);
                    v11 = RtlSubscribeWnfStateChangeNotification(
                            (PVOID *)this + 63,
                            WNF_SHEL_LOGON_COMPLETE,
                            0,
                            BroadcastDVRComponent::StaticShellReadyWNFCallback,
                            (char *)this - 56,
                            0LL,
                            0,
                            0);
                    if ( v11 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x375,
                        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                        (const char *)(unsigned int)v11);
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
                    return 0LL;
                  }
                  v13 = 866LL;
                }
              }
            }
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
  return v5;
}
