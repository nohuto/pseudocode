/*
 * XREFs of _lambda_96485290c47c68055bc866f3e6b22fd7_::_lambda_96485290c47c68055bc866f3e6b22fd7_ @ 0x101B0549
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96485290c47c68055bc866f3e6b22fd7_____lambda_96485290c47c68055bc866f3e6b22fd7___ @ 0x101AFEEA (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_96485290c47c6.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall lambda_96485290c47c68055bc866f3e6b22fd7_::_lambda_96485290c47c68055bc866f3e6b22fd7_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // esi
  _DWORD *v3; // esi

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
  *((_BYTE *)this + 12) = *((_BYTE *)a2 + 12);
  *((_BYTE *)this + 13) = *((_BYTE *)a2 + 13);
  this[4] = a2[4];
  return this;
}
