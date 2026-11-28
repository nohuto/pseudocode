/*
 * XREFs of _wil::GetActivationFactory_Windows::Internal::StateRepository::IPackageFamilyStatics__::_1_::dtor$0 @ 0x1800C3A77
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C1D48 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 */

__int64 __fastcall wil::GetActivationFactory_Windows::Internal::StateRepository::IPackageFamilyStatics__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(*(__int64 **)(a2 + 72));
  }
  return result;
}
