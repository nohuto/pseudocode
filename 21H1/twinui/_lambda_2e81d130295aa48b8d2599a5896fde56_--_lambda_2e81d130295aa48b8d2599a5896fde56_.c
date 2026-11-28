/*
 * XREFs of _lambda_2e81d130295aa48b8d2599a5896fde56_::_lambda_2e81d130295aa48b8d2599a5896fde56_ @ 0x10112139
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e81d130295aa48b8d2599a5896fde56_____lambda_2e81d130295aa48b8d2599a5896fde56___ @ 0x101120ED (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e81d130295aa.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall lambda_2e81d130295aa48b8d2599a5896fde56_::_lambda_2e81d130295aa48b8d2599a5896fde56_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // esi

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
  this[2] = a2[2];
  this[3] = a2[3];
  this[4] = a2[4];
  this[5] = a2[5];
  return this;
}
