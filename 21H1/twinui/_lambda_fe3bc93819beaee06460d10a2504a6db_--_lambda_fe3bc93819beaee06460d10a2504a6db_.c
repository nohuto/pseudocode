/*
 * XREFs of _lambda_fe3bc93819beaee06460d10a2504a6db_::_lambda_fe3bc93819beaee06460d10a2504a6db_ @ 0x101F4D5B
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fe3bc93819beaee06460d10a2504a6db_____lambda_fe3bc93819beaee06460d10a2504a6db___ @ 0x101F2DED (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fe3bc93819bea.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_fe3bc93819beaee06460d10a2504a6db_::_lambda_fe3bc93819beaee06460d10a2504a6db_(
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
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 5,
    a2 + 5);
  this[9] = a2[9];
  this[10] = a2[10];
  this[11] = a2[11];
  this[12] = a2[12];
  this[14] = a2[14];
  this[15] = a2[15];
  this[16] = a2[16];
  return this;
}
