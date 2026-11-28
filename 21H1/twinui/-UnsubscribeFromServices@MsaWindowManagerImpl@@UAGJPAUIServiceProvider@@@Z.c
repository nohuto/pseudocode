/*
 * XREFs of ?UnsubscribeFromServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z @ 0x102DA0B0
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
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F60DA (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Destroy@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100F613B (-Destroy@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@MSAWindowManagerLogging@@KGPAV1@XZ @ 0x10144164 (-Instance@MSAWindowManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QAEXXZ @ 0x102D9E14 (-StartActivity@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QAEXXZ.c)
 */

void *__thiscall MsaWindowManagerImpl::UnsubscribeFromServices(
        void *ecx0,
        MsaWindowManagerImpl *this,
        struct IServiceProvider *a3)
{
  void *v3; // eax
  void *v4; // edi
  void *v5; // eax
  int v6; // ecx
  volatile signed __int32 *v7; // esi
  struct MSAWindowManagerLogging *v8; // eax
  struct MSAWindowManagerLogging *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-E0h]
  const char *v12; // [esp+4h] [ebp-DCh]
  int v13; // [esp+8h] [ebp-D8h]
  int v14; // [esp+10h] [ebp-D0h] BYREF
  void **v15; // [esp+14h] [ebp-CCh] BYREF
  char v16[12]; // [esp+18h] [ebp-C8h] BYREF
  int v17; // [esp+24h] [ebp-BCh]
  int v18; // [esp+30h] [ebp-B0h]
  GUID v19; // [esp+38h] [ebp-A8h] BYREF
  char v20[104]; // [esp+58h] [ebp-88h] BYREF
  volatile signed __int32 *v21; // [esp+C0h] [ebp-20h] BYREF
  volatile signed __int32 **v22; // [esp+CCh] [ebp-14h]
  int v23; // [esp+DCh] [ebp-4h]
  int retaddr; // [esp+E4h] [ebp+4h]

  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v15,
    (int)"UnsubscribeFromServicesActivity",
    (int)ecx0);
  v15 = &MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::`vftable';
  MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::StartActivity((MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *)&v15);
  v23 = 1;
  v14 = 0;
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease(&v14);
  v3 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, int *, GUID *, int *))a3->QueryService)(
                 a3->QueryService,
                 a3,
                 dword_10035740,
                 &_GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
                 &v14);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v14 + 36))(
                   *(_DWORD *)(*(_DWORD *)v14 + 36),
                   v14,
                   *((_DWORD *)this + 16));
    v4 = v5;
    if ( (int)v5 >= 0 )
    {
      *((_DWORD *)this + 16) = 0;
      wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (int)&v15,
        v6);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        66,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        v5,
        v11,
        v12,
        v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      65,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      v3,
      v11,
      v12,
      v13);
  }
  LOBYTE(v23) = 0;
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease(&v14);
  v23 = -1;
  v15 = &MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::`vftable';
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v15);
  v23 = 2;
  if ( v22 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v22, 0xFFFFFFFF) )
    {
      v7 = (volatile signed __int32 *)v22;
      if ( v22 )
      {
        LOBYTE(v23) = 5;
        wil::details::shared_buffer::reset(v22 + 37);
        LOBYTE(v23) = 4;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v7 + 11));
        if ( *((_DWORD *)v7 + 1) == 1 )
        {
          *((_DWORD *)v7 + 1) = 2;
          v8 = MSAWindowManagerLogging::Instance();
          _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v8 + 1), (const GUID *)(v7 + 3));
        }
        *((_DWORD *)v7 + 1) = 3;
        LOBYTE(v23) = 2;
        operator delete((void *)v7);
      }
    }
    v22 = 0;
  }
  LOBYTE(v23) = 7;
  wil::details::shared_buffer::reset(&v21);
  LOBYTE(v23) = 6;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  if ( v18 == 1 )
  {
    v18 = 2;
    v9 = MSAWindowManagerLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v9 + 1), &v19);
  }
  v18 = 3;
  LOBYTE(v23) = 2;
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  return v4;
}
