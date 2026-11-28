/*
 * XREFs of ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10116504
 * Callers:
 *     ??0CPlayToReceiverManager@@QAE@XZ @ 0x101161BC (--0CPlayToReceiverManager@@QAE@XZ.c)
 *     ?_Run@CPlayToReceiverManager@@AAEJXZ @ 0x10116360 (-_Run@CPlayToReceiverManager@@AAEJXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1009CB15 (-LockExclusive@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x100EDBD9 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLoggi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?SetUnhandledException@?$ActivityData@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x101B2770 (-SetUnhandledException@-$ActivityData@VPlatformExtensionsTelemetry@Details@PlatformExtensions@In.c)
 */

void __thiscall wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        int this)
{
  char v2; // bl
  volatile signed __int32 *v3; // ecx
  int v4; // esi
  _DWORD *v5; // eax
  void (__stdcall *v6)(PSRWLOCK); // [esp+14h] [ebp-14h] BYREF
  RTL_SRWLOCK *v7[3]; // [esp+18h] [ebp-10h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  v2 = 1;
  if ( !*(_DWORD *)(this + 184) )
    goto LABEL_14;
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (_DWORD *)this,
    v7);
  v3 = *(volatile signed __int32 **)(this + 184);
  if ( !v3 || *v3 != 1 )
  {
    v2 = 0;
    if ( v3 )
    {
      if ( !_InterlockedExchangeAdd(v3, 0xFFFFFFFF) )
      {
        v4 = *(_DWORD *)(this + 184);
        if ( v4 )
        {
          v8 = 0;
          wil::details::shared_buffer::reset((volatile signed __int32 **)(v4 + 148));
          v8 = -1;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v4 + 44));
          if ( *(_DWORD *)(v4 + 4) == 1 )
          {
            *(_DWORD *)(v4 + 4) = 2;
            v5 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(_lambda_08f82d54ce8814af600c71845606720a_::_lambda_invoker_cdecl_);
            _tlgWriteActivityAutoStop<35184372088832,5>(v5[1], v4 + 12);
          }
          *(_DWORD *)(v4 + 4) = 3;
          operator delete((void *)v4);
        }
      }
      *(_DWORD *)(this + 184) = 0;
    }
  }
  v8 = 1;
  if ( v7[0] )
  {
    v6 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, v7);
  }
  v8 = -1;
  if ( v2 )
  {
LABEL_14:
    if ( **(_DWORD **)(this + 24) == 1 )
    {
      wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
      (*(void (__thiscall **)(int))(*(_DWORD *)this + 4))(this);
    }
  }
}
