/*
 * XREFs of _lambda_0d81b3a4bbff13daf5eb1f65675732f8_::operator() @ 0x1012D254
 * Callers:
 *     wil::details::ScopeExitFn__lambda_0d81b3a4bbff13daf5eb1f65675732f8___::_ScopeExitFn__lambda_0d81b3a4bbff13daf5eb1f65675732f8___ @ 0x1012D20B (wil--details--ScopeExitFn__lambda_0d81b3a4bbff13daf5eb1f65675732f8___--_ScopeExitFn__lambda_0d81.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x100A895A (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRW.c)
 *     ?lock_exclusive@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100A89A9 (-lock_exclusive@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_S.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@std@@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@2@@std@@YG?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@0@V10@0ABV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@@Z @ 0x101B7091 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@UHostedApplicationActi.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x101BBDBF (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 */

int __thiscall lambda_0d81b3a4bbff13daf5eb1f65675732f8_::operator()(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // esi
  int result; // eax
  int v4; // [esp+8h] [ebp-8h] BYREF
  PVOID v5; // [esp+Ch] [ebp-4h] BYREF

  if ( this[2] )
  {
    wil::srwlock::lock_exclusive(*this + 28, &v4);
    v2 = *this;
    std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>>>,std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>(
      v2[29].Ptr,
      v2[30].Ptr);
    if ( v5 != v2[30].Ptr )
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        &v5,
        v5);
    return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v4);
  }
  return result;
}
