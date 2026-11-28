/*
 * XREFs of _DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::dtor$10 @ 0x1800C464B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::dtor_10(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)(a2 + 104));
}
