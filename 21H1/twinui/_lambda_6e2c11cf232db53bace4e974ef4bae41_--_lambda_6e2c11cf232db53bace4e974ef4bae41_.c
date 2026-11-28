/*
 * XREFs of _lambda_6e2c11cf232db53bace4e974ef4bae41_::_lambda_6e2c11cf232db53bace4e974ef4bae41_ @ 0x103556E3
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e2c11cf232db53bace4e974ef4bae41_____lambda_6e2c11cf232db53bace4e974ef4bae41___ @ 0x1035545D (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6e2c11cf232db.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall lambda_6e2c11cf232db53bace4e974ef4bae41_::_lambda_6e2c11cf232db53bace4e974ef4bae41_(
        _DWORD *this,
        int *a2)
{
  _DWORD *v2; // esi
  int v3; // eax
  _DWORD *v4; // edx

  v2 = a2 + 4;
  this[1] = a2[1];
  this[2] = a2[2];
  v3 = *a2;
  *a2 = 0;
  a2[2] = 0;
  a2[1] = 0;
  *this = v3;
  *((_BYTE *)this + 12) = *((_BYTE *)a2 + 12);
  *((_BYTE *)this + 13) = 0;
  *((_BYTE *)a2 + 12) = 1;
  this[4] = 0;
  if ( this + 4 != a2 + 4 )
  {
    this[4] = *v2;
    *v2 = 0;
  }
  this[5] = a2[5];
  v4 = a2 + 7;
  this[6] = a2[6];
  this[7] = 0;
  if ( this + 7 != a2 + 7 )
  {
    this[7] = *v4;
    *v4 = 0;
  }
  return this;
}
