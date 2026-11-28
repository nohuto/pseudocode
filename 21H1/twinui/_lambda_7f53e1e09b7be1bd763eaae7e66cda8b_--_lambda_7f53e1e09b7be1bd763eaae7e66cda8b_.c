/*
 * XREFs of _lambda_7f53e1e09b7be1bd763eaae7e66cda8b_::_lambda_7f53e1e09b7be1bd763eaae7e66cda8b_ @ 0x103C5706
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f53e1e09b7be1bd763eaae7e66cda8b_____lambda_7f53e1e09b7be1bd763eaae7e66cda8b___ @ 0x103C52DA (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7f53e1e09b7be.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall lambda_7f53e1e09b7be1bd763eaae7e66cda8b_::_lambda_7f53e1e09b7be1bd763eaae7e66cda8b_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // edx
  _DWORD *v3; // edx

  v2 = a2 + 2;
  *this = *a2;
  this[1] = a2[1];
  this[2] = 0;
  if ( this + 2 != a2 + 2 )
  {
    this[2] = *v2;
    *v2 = 0;
  }
  v3 = a2 + 3;
  this[3] = 0;
  if ( this + 3 != a2 + 3 )
  {
    this[3] = *v3;
    *v3 = 0;
  }
  return this;
}
