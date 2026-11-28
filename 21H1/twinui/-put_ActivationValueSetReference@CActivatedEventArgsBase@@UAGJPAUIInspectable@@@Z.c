/*
 * XREFs of ?put_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAUIInspectable@@@Z @ 0x103D9090
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x100A895A (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRW.c)
 *     ?lock_exclusive@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100A89A9 (-lock_exclusive@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_S.c)
 *     ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QAEAAV012@PAUIInspectable@@@Z @ 0x101E250B (--4-$ComPtr@UIInspectable@@@WRL@Microsoft@@QAEAAV012@PAUIInspectable@@@Z.c)
 */

int __stdcall CActivatedEventArgsBase::put_ActivationValueSetReference(
        CActivatedEventArgsBase *this,
        struct IInspectable *a2)
{
  int v3; // [esp+4h] [ebp-4h] BYREF

  wil::srwlock::lock_exclusive((PSRWLOCK)this + 16, &v3);
  Microsoft::WRL::ComPtr<IInspectable>::operator=((CHostExperienceManager **)this + 8, (CHostExperienceManager *)a2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v3);
  return 0;
}
