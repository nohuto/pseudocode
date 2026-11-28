/*
 * XREFs of _lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_::__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_ @ 0x1014D1C3
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___::_scalar_deleting_destructor_ @ 0x1014D4B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___--_scala.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A1FBA (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_::__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_(int *this)
{
  int v2; // ecx
  int result; // eax
  int v4; // ecx

  v2 = this[1];
  if ( v2 )
  {
    this[1] = 0;
    result = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  v4 = *this;
  if ( *this )
  {
    *this = 0;
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return result;
}
