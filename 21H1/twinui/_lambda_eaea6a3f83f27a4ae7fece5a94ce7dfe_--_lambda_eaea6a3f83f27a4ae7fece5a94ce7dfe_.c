/*
 * XREFs of _lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_ @ 0x101F481C
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53d79c9303a76f9993d986341dcbb65b_____lambda_53d79c9303a76f9993d986341dcbb65b___ @ 0x101F28C6 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53d79c9303a76.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_____lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe___ @ 0x101F2CA9 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eaea6a3f83f27.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_(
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
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 5,
    a2 + 5);
  this[10] = a2[10];
  v3 = a2 + 13;
  this[11] = a2[11];
  this[12] = a2[12];
  this[13] = 0;
  if ( this + 13 != a2 + 13 )
  {
    this[13] = *v3;
    *v3 = 0;
  }
  this[14] = a2[14];
  return this;
}
