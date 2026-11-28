/*
 * XREFs of _lambda_a97a167e83a722eee6df1286039a4037_::_lambda_a97a167e83a722eee6df1286039a4037_ @ 0x10367C12
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a97a167e83a722eee6df1286039a4037_____lambda_a97a167e83a722eee6df1286039a4037___ @ 0x10367AD8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a97a167e83a72.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall lambda_a97a167e83a722eee6df1286039a4037_::_lambda_a97a167e83a722eee6df1286039a4037_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // esi
  _DWORD *v3; // edx

  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  v2 = a2 + 1;
  this[1] = 0;
  if ( this + 1 != a2 + 1 )
  {
    this[1] = *v2;
    *v2 = 0;
  }
  v3 = a2 + 2;
  this[2] = 0;
  if ( this + 2 != a2 + 2 )
  {
    this[2] = *v3;
    *v3 = 0;
  }
  return this;
}
