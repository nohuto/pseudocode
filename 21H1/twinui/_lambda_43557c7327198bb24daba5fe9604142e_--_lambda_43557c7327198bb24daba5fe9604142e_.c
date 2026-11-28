/*
 * XREFs of _lambda_43557c7327198bb24daba5fe9604142e_::_lambda_43557c7327198bb24daba5fe9604142e_ @ 0x101F46EB
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_43557c7327198bb24daba5fe9604142e_____lambda_43557c7327198bb24daba5fe9604142e___ @ 0x101F2832 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_43557c7327198.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_43557c7327198bb24daba5fe9604142e_::_lambda_43557c7327198bb24daba5fe9604142e_(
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
  v3 = a2 + 8;
  this[7] = a2[7];
  this[8] = 0;
  if ( this + 8 != a2 + 8 )
  {
    this[8] = *v3;
    *v3 = 0;
  }
  this[9] = a2[9];
  return this;
}
