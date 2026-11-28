/*
 * XREFs of _lambda_c155295ef5890714d43a38f7bc8e3a05_::_lambda_c155295ef5890714d43a38f7bc8e3a05_ @ 0x1038D762
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c155295ef5890714d43a38f7bc8e3a05_____lambda_c155295ef5890714d43a38f7bc8e3a05___ @ 0x1038D5DB (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c155295ef5890.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall lambda_c155295ef5890714d43a38f7bc8e3a05_::_lambda_c155295ef5890714d43a38f7bc8e3a05_(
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
  v2 = a2 + 2;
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
