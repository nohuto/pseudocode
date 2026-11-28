/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6af36b118a3d124f2804aeb4db21b50e___::_scalar_deleting_destructor_ @ 0x18034FAD0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6af36b118a3d124f2804aeb4db21b50e_::__lambda_6af36b118a3d124f2804aeb4db21b50e_ @ 0x18034F2DC (_lambda_6af36b118a3d124f2804aeb4db21b50e_--__lambda_6af36b118a3d124f2804aeb4db21b50e_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6af36b118a3d124f2804aeb4db21b50e___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  lambda_6af36b118a3d124f2804aeb4db21b50e_::__lambda_6af36b118a3d124f2804aeb4db21b50e_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
