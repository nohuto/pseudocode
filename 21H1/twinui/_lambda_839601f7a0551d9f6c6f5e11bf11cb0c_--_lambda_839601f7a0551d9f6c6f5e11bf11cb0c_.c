/*
 * XREFs of _lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::_lambda_839601f7a0551d9f6c6f5e11bf11cb0c_ @ 0x101F49A3
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_839601f7a0551d9f6c6f5e11bf11cb0c_____lambda_839601f7a0551d9f6c6f5e11bf11cb0c___ @ 0x101F29A4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_839601f7a0551.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::_lambda_839601f7a0551d9f6c6f5e11bf11cb0c_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v3; // ecx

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
  v3 = a2 + 12;
  this[12] = 0;
  if ( this + 12 != a2 + 12 )
  {
    this[12] = *v3;
    *v3 = 0;
  }
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 13,
    a2 + 13);
  this[17] = a2[17];
  return this;
}
