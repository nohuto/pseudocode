/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AAEXXZ @ 0x102CC79B
 * Callers:
 *     wil::details::ScopeExitFn__lambda_0116a15a34388de8077f5aa45e281cb4___::_ScopeExitFn__lambda_0116a15a34388de8077f5aa45e281cb4___ @ 0x10142DC8 (wil--details--ScopeExitFn__lambda_0116a15a34388de8077f5aa45e281cb4___--_ScopeExitFn__lambda_0116.c)
 *     _lambda_96659f2b57ea0cbcc5bbc0683ff30a86_::operator() @ 0x101430FA (_lambda_96659f2b57ea0cbcc5bbc0683ff30a86_--operator().c)
 *     _lambda_aba55d14837ff1ea319e0474d3bec1f4_::operator() @ 0x101431AC (_lambda_aba55d14837ff1ea319e0474d3bec1f4_--operator().c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x102CD340 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@W.c)
 *     ?OnDismiss@ModalExperienceDialog@@UAGJXZ @ 0x102CDF50 (-OnDismiss@ModalExperienceDialog@@UAGJXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AAEJXZ @ 0x102CEB8B (-RefreshModalState@ModalExperienceDialog@@AAEJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$TraceDebugExperiencMsg@AAY0BC@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BC@$$CBGAA_J@Z @ 0x102C94E5 (--$TraceDebugExperiencMsg@AAY0BC@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BC@$$CBGAA_J@.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x102CC720 (-Dismiss@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z.c)
 */

void __thiscall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  struct EventRegistrationToken *v1; // edi
  std::_Ref_count_base *v2; // ebx
  RTL_SRWLOCK *v3; // esi
  ModalExperienceDialog *v4; // ecx
  struct EventRegistrationToken *v5; // eax

  v1 = 0;
  v2 = 0;
  v3 = (RTL_SRWLOCK *)((char *)this + *(_DWORD *)(*((_DWORD *)this + 2) + 4) + 8);
  AcquireSRWLockExclusive(v3);
  v4 = this;
  if ( *((_DWORD *)this + 22) )
  {
    v5 = (struct EventRegistrationToken *)*((_DWORD *)this + 22);
    v2 = (std::_Ref_count_base *)*((_DWORD *)this + 23);
    *((_DWORD *)this + 23) = 0;
    *((_DWORD *)this + 22) = 0;
    v1 = v5;
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  if ( v1 )
  {
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[18],__int64 &>(
      (int)v4,
      (unsigned __int64 *)&v1[3]);
    ModalWindowExperienceManager::Dismiss((ModalWindowExperienceManager *)(*((_DWORD *)this + 21) + 60), v1[3]);
  }
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
