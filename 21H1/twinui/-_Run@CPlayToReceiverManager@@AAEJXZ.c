/*
 * XREFs of ?_Run@CPlayToReceiverManager@@AAEJXZ @ 0x10116360
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AAEJXZ @ 0x100ED80C (-_OnShellRunning@CPlayToReceiverManager@@AAEJXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fee5f8f46f7722fab39a024e1ad8c4b0___::Run @ 0x101161A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fee5f8f46f7722fab39a024e1ad8c4b0___--Run.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QAEXJ_N0@Z @ 0x100EC85D (-Stop@RunActivity@PlayToReceiverManagerTelemetry@@QAEXJ_N0@Z.c)
 *     ?StartActivity@RunActivity@PlayToReceiverManagerTelemetry@@QAEXXZ @ 0x100ED6FC (-StartActivity@RunActivity@PlayToReceiverManagerTelemetry@@QAEXXZ.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x100EDBD9 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLoggi.c)
 *     ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AAEXXZ @ 0x100F7BAC (-_InitializeRegistryMonitor@CPlayToReceiverManager@@AAEXXZ.c)
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x101164A1 (--0-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10116504 (-Destroy@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AAEXXZ @ 0x101165F5 (-_RestartRegistryMonitor@CPlayToReceiverManager@@AAEXXZ.c)
 *     ?_GetDefaultAutoValue@CPlayToReceiverManager@@AAEKXZ @ 0x1011663D (-_GetDefaultAutoValue@CPlayToReceiverManager@@AAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AAEXXZ @ 0x1033E8FE (-_StartLauncher@CPlayToReceiverManager@@AAEXXZ.c)
 */

LSTATUS __thiscall CPlayToReceiverManager::_Run(CPlayToReceiverManager *this)
{
  char v2; // bl
  CPlayToReceiverManager *v3; // ecx
  LSTATUS DWORD; // edi
  volatile signed __int32 *v6; // esi
  _DWORD *v7; // eax
  _DWORD *v8; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-ECh]
  unsigned int *v10; // [esp+4h] [ebp-E8h]
  int v11; // [esp+10h] [ebp-DCh] BYREF
  bool v12[4]; // [esp+14h] [ebp-D8h]
  unsigned int pvData; // [esp+18h] [ebp-D4h] BYREF
  void **v14; // [esp+1Ch] [ebp-D0h] BYREF
  _BYTE v15[12]; // [esp+20h] [ebp-CCh] BYREF
  int v16; // [esp+2Ch] [ebp-C0h]
  int v17; // [esp+38h] [ebp-B4h]
  _BYTE v18[32]; // [esp+40h] [ebp-ACh] BYREF
  _BYTE v19[104]; // [esp+60h] [ebp-8Ch] BYREF
  volatile signed __int32 *v20; // [esp+C8h] [ebp-24h] BYREF
  volatile signed __int32 **v21; // [esp+D4h] [ebp-18h]
  int v22; // [esp+E8h] [ebp-4h]

  pvData = 0;
  v2 = 0;
  v12[0] = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v14,
    (int)"RunActivity",
    (int)this);
  v14 = &PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  PlayToReceiverManagerTelemetry::RunActivity::StartActivity((PlayToReceiverManagerTelemetry::RunActivity *)&v14);
  DWORD = SHRegGetDWORD(
            L"Software\\Microsoft\\PlayToReceiver",
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)&stru_10038CE4,
            &pvData,
            v9,
            v10);
  if ( DWORD == -2147024894 )
  {
    pvData = CPlayToReceiverManager::_GetDefaultAutoValue(v3);
    DWORD = 0;
  }
  if ( (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"AllowProjectionToPC", &v11) >= 0 && !v11 )
  {
    v2 = 1;
    v12[0] = 1;
  }
  if ( pvData && !v2 && !IsOS(0x1Du) )
    CPlayToReceiverManager::_StartLauncher(this);
  CPlayToReceiverManager::_InitializeRegistryMonitor(this);
  CPlayToReceiverManager::_RestartRegistryMonitor(this);
  PlayToReceiverManagerTelemetry::RunActivity::Stop(
    (PlayToReceiverManagerTelemetry::RunActivity *)&v14,
    DWORD,
    pvData != 0,
    v12[0]);
  v14 = &PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v14);
  if ( v21 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v21, 0xFFFFFFFF) )
    {
      v6 = (volatile signed __int32 *)v21;
      if ( v21 )
      {
        v22 = 0;
        wil::details::shared_buffer::reset(v21 + 37);
        v22 = -1;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v6 + 11));
        if ( *((_DWORD *)v6 + 1) == 1 )
        {
          *((_DWORD *)v6 + 1) = 2;
          v7 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(_lambda_08f82d54ce8814af600c71845606720a_::_lambda_invoker_cdecl_);
          _tlgWriteActivityAutoStop<35184372088832,5>(v7[1], v6 + 3);
        }
        *((_DWORD *)v6 + 1) = 3;
        operator delete((void *)v6);
      }
    }
    v21 = 0;
  }
  v22 = 1;
  wil::details::shared_buffer::reset(&v20);
  v22 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v19);
  if ( v17 == 1 )
  {
    v17 = 2;
    v8 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(_lambda_08f82d54ce8814af600c71845606720a_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(v8[1], v18);
  }
  v17 = 3;
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  return DWORD;
}
