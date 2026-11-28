/*
 * XREFs of ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AAEIXZ @ 0x1012B122
 * Callers:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YGIXZ @ 0x1012B10D (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YGIXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x100A895A (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRW.c)
 *     ?lock_exclusive@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100A89A9 (-lock_exclusive@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_S.c)
 *     ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YGXPAPAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6GXPAX@Z1@Z @ 0x100A89C2 (-WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YGXPAPAUFEATURE_STATE_CHANGE_SUBSCR.c)
 */

int __usercall wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl@<eax>(
        RTL_SRWLOCK *this@<ecx>,
        void (__stdcall *a2)(void *)@<ebx>,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a3@<esi>)
{
  RTL_SRWLOCK *v4; // ebx
  int Ptr; // esi
  void *v9; // [esp+0h] [ebp-8h]
  int v10; // [esp+4h] [ebp-4h] BYREF

  if ( !LOBYTE(this->Ptr) )
    return 0;
  wil::srwlock::lock_exclusive(this + 1, &v10);
  v4 = this + 5;
  Ptr = 0;
  if ( this[5].Ptr )
  {
    Ptr = (int)this[4].Ptr;
  }
  else
  {
    v4->Ptr = 0;
    wil::details::WilApi_SubscribeFeatureStateChangeNotification(
      (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)_lambda_e09c5d17d5b6b284794848373a010ee8_::_lambda_invoker_stdcall_,
      (wil::details *)&this[5],
      (wil::details *)this,
      a3,
      a2,
      v9);
    if ( v4->Ptr )
    {
      Ptr = 1;
      this[4].Ptr = (PVOID)1;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
  return Ptr;
}
