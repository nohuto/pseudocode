/*
 * XREFs of _lambda_a721ed20fd8f5dce41358d704f1a3b0d_::_lambda_a721ed20fd8f5dce41358d704f1a3b0d_ @ 0x103A604A
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a721ed20fd8f5dce41358d704f1a3b0d_____lambda_a721ed20fd8f5dce41358d704f1a3b0d___ @ 0x103A5CDC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a721ed20fd8f5.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall lambda_a721ed20fd8f5dce41358d704f1a3b0d_::_lambda_a721ed20fd8f5dce41358d704f1a3b0d_(
        _DWORD *this,
        _DWORD *a2)
{
  int v3; // eax
  int v4; // ecx
  _DWORD *v5; // esi

  *this = 0;
  this[1] = 0;
  if ( this != a2 )
  {
    this[1] = a2[1];
    v3 = *a2;
    a2[1] = 0;
    v4 = *this;
    *this = v3;
    *a2 = v4;
  }
  v5 = a2 + 3;
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  this[3] = 0;
  if ( this + 3 != a2 + 3 )
  {
    this[3] = *v5;
    *v5 = 0;
  }
  return this;
}
