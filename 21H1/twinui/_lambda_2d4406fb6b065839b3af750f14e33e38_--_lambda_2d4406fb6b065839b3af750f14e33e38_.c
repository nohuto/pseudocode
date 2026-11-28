/*
 * XREFs of _lambda_2d4406fb6b065839b3af750f14e33e38_::_lambda_2d4406fb6b065839b3af750f14e33e38_ @ 0x101F43E8
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d4406fb6b065839b3af750f14e33e38_____lambda_2d4406fb6b065839b3af750f14e33e38___ @ 0x101F26B5 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d4406fb6b065.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_2d4406fb6b065839b3af750f14e33e38_::_lambda_2d4406fb6b065839b3af750f14e33e38_(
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
  v3 = a2 + 5;
  this[5] = 0;
  if ( this + 5 != a2 + 5 )
  {
    this[5] = *v3;
    *v3 = 0;
  }
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 6,
    a2 + 6);
  this[10] = a2[10];
  this[11] = a2[11];
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 12,
    a2 + 12);
  return this;
}
