/*
 * XREFs of _lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::_lambda_0fa5c6533db4df2229a12c4cd5d5dda3_ @ 0x101F4178
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0fa5c6533db4df2229a12c4cd5d5dda3_____lambda_0fa5c6533db4df2229a12c4cd5d5dda3___ @ 0x101F2562 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0fa5c6533db4d.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::_lambda_0fa5c6533db4df2229a12c4cd5d5dda3_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v3; // ecx
  _DWORD *v4; // ecx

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
  v3 = a2 + 9;
  this[9] = 0;
  if ( this + 9 != a2 + 9 )
  {
    this[9] = *v3;
    *v3 = 0;
  }
  this[10] = a2[10];
  v4 = a2 + 13;
  this[11] = a2[11];
  this[12] = a2[12];
  this[13] = 0;
  if ( this + 13 != a2 + 13 )
  {
    this[13] = *v4;
    *v4 = 0;
  }
  this[14] = a2[14];
  return this;
}
