/*
 * XREFs of _lambda_12defbf266a79c170a0014c5616a0180_::_lambda_12defbf266a79c170a0014c5616a0180_ @ 0x101F4261
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_12defbf266a79c170a0014c5616a0180_____lambda_12defbf266a79c170a0014c5616a0180___ @ 0x101F25AC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_12defbf266a79.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_12defbf266a79c170a0014c5616a0180_::_lambda_12defbf266a79c170a0014c5616a0180_(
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
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 5,
    a2 + 5);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 9,
    a2 + 9);
  this[14] = a2[14];
  v3 = a2 + 16;
  this[15] = a2[15];
  this[16] = 0;
  if ( this + 16 != a2 + 16 )
  {
    this[16] = *v3;
    *v3 = 0;
  }
  return this;
}
