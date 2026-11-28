/*
 * XREFs of _lambda_5dfc412b748eb48f277d104398cc7fd5_::_lambda_5dfc412b748eb48f277d104398cc7fd5_ @ 0x1020673D
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dfc412b748eb48f277d104398cc7fd5_____lambda_5dfc412b748eb48f277d104398cc7fd5___ @ 0x1020652F (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5dfc412b748eb.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_5dfc412b748eb48f277d104398cc7fd5_::_lambda_5dfc412b748eb48f277d104398cc7fd5_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v3; // edi

  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 1,
    a2 + 1);
  v3 = a2 + 5;
  this[5] = 0;
  if ( this + 5 != a2 + 5 )
  {
    this[5] = *v3;
    *v3 = 0;
  }
  return this;
}
