/*
 * XREFs of _lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::_lambda_3fd7e60e82f0b8cda9bb760875d0d62a_ @ 0x69C5709E
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3fd7e60e82f0b8cda9bb760875d0d62a_____lambda_3fd7e60e82f0b8cda9bb760875d0d62a___ @ 0x69C56CBC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3fd7e60e82f0b.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::_lambda_3fd7e60e82f0b8cda9bb760875d0d62a_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // edi
  _DWORD *v3; // edx
  _DWORD *v4; // edi
  _DWORD *result; // eax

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
  v3 = a2 + 3;
  this[2] = a2[2];
  this[3] = 0;
  if ( this + 3 != a2 + 3 )
  {
    this[3] = *v3;
    *v3 = 0;
  }
  v4 = a2 + 4;
  this[4] = 0;
  if ( this + 4 != a2 + 4 )
  {
    this[4] = *v4;
    *v4 = 0;
  }
  this[5] = a2[5];
  result = this;
  this[6] = a2[6];
  this[7] = a2[7];
  this[8] = a2[8];
  return result;
}
