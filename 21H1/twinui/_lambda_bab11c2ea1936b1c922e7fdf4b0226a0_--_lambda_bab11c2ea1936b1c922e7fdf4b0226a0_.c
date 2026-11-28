/*
 * XREFs of _lambda_bab11c2ea1936b1c922e7fdf4b0226a0_::_lambda_bab11c2ea1936b1c922e7fdf4b0226a0_ @ 0x101F4662
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_39ad63d5a229afdf0146145d8357455d_____lambda_39ad63d5a229afdf0146145d8357455d___ @ 0x101F27E8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_39ad63d5a229a.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7294a512da4f3adea0027a41d6ab3116_____lambda_7294a512da4f3adea0027a41d6ab3116___ @ 0x101F295A (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7294a512da4f3.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bab11c2ea1936b1c922e7fdf4b0226a0_____lambda_bab11c2ea1936b1c922e7fdf4b0226a0___ @ 0x101F2AD4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bab11c2ea1936.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_bab11c2ea1936b1c922e7fdf4b0226a0_::_lambda_bab11c2ea1936b1c922e7fdf4b0226a0_(
        _DWORD *this,
        _DWORD *a2)
{
  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 1,
    a2 + 1);
  this[6] = a2[6];
  this[7] = a2[7];
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 8,
    a2 + 8);
  return this;
}
