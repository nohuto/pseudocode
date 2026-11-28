/*
 * XREFs of _Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetAssignedAccessTypeFromController_::_1_::dtor$0 @ 0x180165885
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetAssignedAccessTypeFromController_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)(a2 + 32));
}
