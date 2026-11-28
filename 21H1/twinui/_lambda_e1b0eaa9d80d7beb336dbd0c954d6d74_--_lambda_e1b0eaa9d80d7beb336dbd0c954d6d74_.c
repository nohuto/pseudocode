/*
 * XREFs of _lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_::_lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_ @ 0x101F4BF3
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_____lambda_e1b0eaa9d80d7beb336dbd0c954d6d74___ @ 0x101F2C5F (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1b0eaa9d80d7.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_::_lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_(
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
  this[8] = a2[8];
  this[9] = a2[9];
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    this + 10,
    a2 + 10);
  return this;
}
