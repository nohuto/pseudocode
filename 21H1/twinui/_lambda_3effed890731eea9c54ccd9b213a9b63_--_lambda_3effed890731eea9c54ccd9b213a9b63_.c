/*
 * XREFs of _lambda_3effed890731eea9c54ccd9b213a9b63_::_lambda_3effed890731eea9c54ccd9b213a9b63_ @ 0x100AC162
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3effed890731eea9c54ccd9b213a9b63_____lambda_3effed890731eea9c54ccd9b213a9b63___ @ 0x100AC116 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3effed890731e.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall lambda_3effed890731eea9c54ccd9b213a9b63_::_lambda_3effed890731eea9c54ccd9b213a9b63_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // edx
  _DWORD *v3; // edx

  v2 = a2 + 1;
  *this = *a2;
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
  this[3] = a2[3];
  return this;
}
