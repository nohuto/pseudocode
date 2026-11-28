/*
 * XREFs of ?RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z @ 0x69A24C89
 * Callers:
 *     ?WilApiImpl_RecordFeatureError@details@wil@@YGXIPBUFEATURE_ERROR@@@Z @ 0x69A24FC0 (-WilApiImpl_RecordFeatureError@details@wil@@YGXIPBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ @ 0x6990E05B (-EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x6990EC3A (-ProcessShutdownInProgress@wil@@YG_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@1@AA_NPAVFeatureStateManager@01@@Z @ 0x69A23F9D (--$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YGXAAV-$unique_any_t@V-$.c)
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z @ 0x69A24B5B (-RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z.c)
 */

void __thiscall wil::details::FeatureStateManager::RecordFeatureError(
        wil::details::FeatureStateManager *this,
        const struct FEATURE_ERROR *a2,
        const struct FEATURE_ERROR *a3)
{
  void (__stdcall *v4)(PSRWLOCK); // [esp+8h] [ebp-Ch] BYREF
  char *v5; // [esp+Ch] [ebp-8h] BYREF

  if ( *(_BYTE *)this )
  {
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook((unsigned int)a2, 0, a3, 1, 0, 0, 0, 1u);
    if ( wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)this)
      && wil::details_abi::FeatureStateData::RecordFeatureError(*((RTL_SRWLOCK **)this + 3), a2, a3)
      && !wil::ProcessShutdownInProgress(this) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
        (_TP_TIMER **)this + 6,
        (_BYTE *)this + 33,
        this);
      if ( this != (wil::details::FeatureStateManager *)-16 )
      {
        v5 = (char *)this + 16;
        v4 = ReleaseSRWLockExclusive;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
      }
    }
  }
}
