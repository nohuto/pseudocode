/*
 * XREFs of ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1009CC5E
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1009C790 (-HandleClosingProjectionApp@CProjectionManager@@UAGJPAUIImmersiveApplication@@PAW4CLOSE_PROJECTI.c)
 *     ?DoAsyncProjectionTask@CProjectionManager@@UAGJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2PAUIAsyncCallback@@@Z @ 0x103403F0 (-DoAsyncProjectionTask@CProjectionManager@@UAGJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2PAUIAsync.c)
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 *     ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D (-_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBG.c)
 *     ?_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1034353C (-_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x10343890 (-_DoSwapDisplays@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@W4Glom.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PAPAUIImmersiveApplication@@2PAW4GlomFlags@1@3@Z @ 0x10344C39 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1P.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1009CB15 (-LockExclusive@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AXXZ@Z @ 0x100CD2FF (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AX.c)
 *     ?SetUnhandledException@?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x1010A071 (-SetUnhandledException@-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsPr.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void __thiscall wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        int this)
{
  char v2; // bl
  volatile signed __int32 *v3; // ecx
  _DWORD *v4; // esi
  int v5; // eax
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
        v4 = *(_DWORD **)(this + 184);
        if ( v4 )
        {
          v8 = 0;
          wil::details::shared_buffer::reset((wil::details::shared_buffer *)(v4 + 37));
          v8 = -1;
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v4 + 11));
          if ( v4[1] == 1 )
          {
            v4[1] = 2;
            v5 = wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_);
            _tlgWriteActivityAutoStop<35184372088832,5>(*(_DWORD *)(v5 + 4), v4 + 3);
          }
          v4[1] = 3;
          operator delete(v4);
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
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
      (*(void (__thiscall **)(int))(*(_DWORD *)this + 4))(this);
    }
  }
}
