/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_492cdd52cff0f761fb0ae16ef0e7d007___::_scalar_deleting_destructor_ @ 0x1800D3820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x180386418 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_492cdd52cff0f761fb0ae16ef0e7d007___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(a1 + 8);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
