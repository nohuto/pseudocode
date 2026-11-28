/*
 * XREFs of ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJIIJ@Z @ 0x10395390
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AE380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$VectorChangedE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x100D91E4 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@USys.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1038F2F3 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$CourtesyEngineBlocked@PBGI@SoftLandingTelemetry@@SGX$$QAPBG$$QAI@Z @ 0x10390217 (--$CourtesyEngineBlocked@PBGI@SoftLandingTelemetry@@SGX$$QAPBG$$QAI@Z.c)
 *     ?IsHighPriorityCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAE_NXZ @ 0x10395009 (-IsHighPriorityCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAE_NXZ.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x1039E372 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 */

void *__stdcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  int v4; // eax
  void *v5; // ecx
  int v6; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v7; // ecx
  int v8; // edx
  HSTRING *v9; // ecx
  void *v10; // eax
  void *v11; // esi
  int v13; // ecx
  void *v14; // eax
  int v15; // ecx
  unsigned int v16; // [esp+0h] [ebp-4Ch]
  const char *v17; // [esp+4h] [ebp-48h]
  int v18; // [esp+8h] [ebp-44h]
  _BYTE v19[16]; // [esp+10h] [ebp-3Ch] BYREF
  char v20[12]; // [esp+20h] [ebp-2Ch] BYREF
  int v21; // [esp+2Ch] [ebp-20h]
  const unsigned __int16 *StringRawBuffer; // [esp+34h] [ebp-18h] BYREF
  int v23; // [esp+38h] [ebp-14h] BYREF
  HSTRING newString; // [esp+3Ch] [ebp-10h] BYREF
  int v25; // [esp+48h] [ebp-4h]
  void *retaddr; // [esp+50h] [ebp+4h]

  if ( a2 != *((_DWORD *)this + 3) )
  {
    if ( a2 == *((_DWORD *)this + 5) )
    {
      v15 = *((_DWORD *)this + 8);
      if ( v15 )
      {
        if ( a3 == *(_DWORD *)(v15 + 144) )
        {
          *((_DWORD *)this + 8) = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::Release(v15);
        }
      }
    }
    return 0;
  }
  v4 = *((_DWORD *)this + 8);
  if ( !v4 || *(_DWORD *)(v4 + 144) != a3 )
    return 0;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 48),
    (wil::details::StoredCallContextInfo *)v19);
  v25 = 0;
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v19);
  v25 = -1;
  v5 = (void *)*((_DWORD *)this + 11);
  if ( v5 )
    wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v5);
  *((_DWORD *)this + 11) = 0;
  v6 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 12))(
         *(_DWORD *)(**((_DWORD **)this + 10) + 12),
         *((_DWORD *)this + 10));
  v7 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)*((_DWORD *)this + 8);
  v23 = v6;
  if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsHighPriorityCampaign(v7) || !v8 )
  {
    v14 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v9);
    if ( v14 != (void *)-2147319765 && (int)v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        v14,
        v16,
        v17,
        v18);
    goto LABEL_19;
  }
  newString = 0;
  v10 = (void *)WindowsDuplicateString(v9[7], &newString);
  v11 = v10;
  if ( (int)v10 >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(newString, 0);
    SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
      &StringRawBuffer,
      (unsigned int *)&v23);
    if ( newString )
      WindowsDeleteString(newString);
LABEL_19:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)this + 48,
      v13);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    347,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
    v10,
    v16,
    v17,
    v18);
  if ( newString )
    WindowsDeleteString(newString);
  return v11;
}
