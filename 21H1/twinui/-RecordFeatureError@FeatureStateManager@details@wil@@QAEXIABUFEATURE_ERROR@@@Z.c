/*
 * XREFs of ?RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z @ 0x101A6C2B
 * Callers:
 *     ?WilApiImpl_RecordFeatureError@details@wil@@YGXIPBUFEATURE_ERROR@@@Z @ 0x101A7590 (-WilApiImpl_RecordFeatureError@details@wil@@YGXIPBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YG_NXZ @ 0x1009FADF (-ProcessShutdownInProgress@wil@@YG_NXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ @ 0x10106F61 (-EnsureStateData@FeatureStateManager@details@wil@@AAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@1@AA_NPAVFeatureStateManager@01@@Z @ 0x101A4FDE (--$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YGXAAV-$unique_any_t@V-$.c)
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z @ 0x101A6AE0 (-RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z.c)
 */

void __thiscall wil::details::FeatureStateManager::RecordFeatureError(
        wil::details::FeatureStateManager *this,
        const struct FEATURE_ERROR *a2,
        const struct FEATURE_ERROR *a3)
{
  void (__stdcall *v4)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  _DWORD v5[4]; // [esp+14h] [ebp-10h] BYREF

  if ( *(_BYTE *)this )
  {
    if ( g_wil_details_pfnFeatureLoggingHook )
      ((void (__stdcall *)(unsigned int, const struct FEATURE_LOGGED_TRAITS *, const struct FEATURE_ERROR *, int, const enum wil_ReportingKind *, const enum wil_VariantReportingKind *, unsigned __int8, unsigned int))g_wil_details_pfnFeatureLoggingHook)(
        (unsigned int)a2,
        0,
        a3,
        1,
        0,
        0,
        0,
        1u);
    if ( wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)this)
      && wil::details_abi::FeatureStateData::RecordFeatureError(*((RTL_SRWLOCK **)this + 3), a2, a3)
      && !wil::ProcessShutdownInProgress(this) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>((void **)this + 6, (_BYTE *)this + 33, this);
      v5[3] = 0;
      if ( this != (wil::details::FeatureStateManager *)-16 )
      {
        v5[0] = (char *)this + 16;
        v4 = ReleaseSRWLockExclusive;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, v5);
      }
    }
  }
}
