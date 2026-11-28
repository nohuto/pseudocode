/*
 * XREFs of ?SubscribeToServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z @ 0x100F5CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ @ 0x100ABAFB (-InternalRelease@-$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100F5E6A (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QAEXXZ @ 0x100F5F4B (-StartActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QAEXXZ.c)
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F60DA (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Destroy@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100F613B (-Destroy@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Register@CAppCrusher@@UAGJPAUIImmersiveAppCrusherNotification@@PAK@Z @ 0x100F8620 (-Register@CAppCrusher@@UAGJPAUIImmersiveAppCrusherNotification@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@MSAWindowManagerLogging@@KGPAV1@XZ @ 0x10144164 (-Instance@MSAWindowManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void *__thiscall MsaWindowManagerImpl::SubscribeToServices(
        void *ecx0,
        MsaWindowManagerImpl *this,
        struct IServiceProvider *a3)
{
  void *v3; // eax
  void *v4; // esi
  int (__stdcall *v5)(CAppCrusher *__hidden, struct IUnknown *, unsigned int *); // esi
  void *v6; // eax
  int v7; // ecx
  volatile signed __int32 *v9; // edi
  struct MSAWindowManagerLogging *v10; // eax
  struct MSAWindowManagerLogging *v11; // eax
  struct IUnknown *v12; // [esp-8h] [ebp-E8h]
  unsigned int *v13; // [esp-4h] [ebp-E4h]
  unsigned int v14; // [esp+0h] [ebp-E0h]
  const char *v15; // [esp+4h] [ebp-DCh]
  int v16; // [esp+8h] [ebp-D8h]
  CAppCrusher *v17; // [esp+10h] [ebp-D0h] BYREF
  void **v18; // [esp+14h] [ebp-CCh] BYREF
  char v19[12]; // [esp+18h] [ebp-C8h] BYREF
  int v20; // [esp+24h] [ebp-BCh]
  int v21; // [esp+30h] [ebp-B0h]
  char v22[32]; // [esp+38h] [ebp-A8h] BYREF
  char v23[104]; // [esp+58h] [ebp-88h] BYREF
  volatile signed __int32 *v24; // [esp+C0h] [ebp-20h] BYREF
  volatile signed __int32 **v25; // [esp+CCh] [ebp-14h]
  int v26; // [esp+DCh] [ebp-4h]
  int retaddr; // [esp+E4h] [ebp+4h]

  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v18,
    (int)"SubscribeToServicesActivity",
    (int)ecx0);
  v18 = &MSAWindowManagerTelemetry::SubscribeToServicesActivity::`vftable';
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::StartActivity((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)&v18);
  v26 = 1;
  v17 = 0;
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease((int *)&v17);
  v3 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, int *, GUID *, CAppCrusher **))a3->QueryService)(
                 a3->QueryService,
                 a3,
                 dword_10035740,
                 &_GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
                 &v17);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      52,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      v3,
      v14,
      v15,
      v16);
  }
  else
  {
    v13 = (unsigned int *)((char *)this + 64);
    v12 = this != (MsaWindowManagerImpl *)20 ? (struct IUnknown *)((unsigned int)this + 32) : 0;
    v5 = *(int (__stdcall **)(CAppCrusher *__hidden, struct IUnknown *, unsigned int *))(*(_DWORD *)v17 + 32);
    if ( v5 == CAppCrusher::Register )
      v6 = (void *)CAppCrusher::Register(v17, v12, v13);
    else
      v6 = (void *)((int (__thiscall *)(_DWORD, CAppCrusher *, struct IUnknown *, unsigned int *))v5)(
                     *(_DWORD *)(*(_DWORD *)v17 + 32),
                     v17,
                     v12,
                     v13);
    v4 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        53,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        v6,
        v14,
        v15,
        v16);
    }
    else
    {
      wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
      v4 = 0;
    }
  }
  LOBYTE(v26) = 0;
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease((int *)&v17);
  v26 = -1;
  v18 = &MSAWindowManagerTelemetry::SubscribeToServicesActivity::`vftable';
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v18);
  v26 = 2;
  if ( v25 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v25, 0xFFFFFFFF) )
    {
      v9 = (volatile signed __int32 *)v25;
      if ( v25 )
      {
        LOBYTE(v26) = 5;
        wil::details::shared_buffer::reset(v25 + 37);
        LOBYTE(v26) = 4;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v9 + 11));
        if ( *((_DWORD *)v9 + 1) == 1 )
        {
          *((_DWORD *)v9 + 1) = 2;
          v10 = MSAWindowManagerLogging::Instance();
          _tlgWriteActivityAutoStop<35184372088832,5>(*((_DWORD *)v10 + 1), v9 + 3);
        }
        *((_DWORD *)v9 + 1) = 3;
        LOBYTE(v26) = 2;
        operator delete((void *)v9);
      }
    }
    v25 = 0;
  }
  LOBYTE(v26) = 7;
  wil::details::shared_buffer::reset(&v24);
  LOBYTE(v26) = 6;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v23);
  if ( v21 == 1 )
  {
    v21 = 2;
    v11 = MSAWindowManagerLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_DWORD *)v11 + 1), v22);
  }
  v21 = 3;
  LOBYTE(v26) = 2;
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  v26 = -1;
  return v4;
}
