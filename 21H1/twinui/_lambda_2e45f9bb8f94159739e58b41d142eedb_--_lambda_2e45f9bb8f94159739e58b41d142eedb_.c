/*
 * XREFs of _lambda_2e45f9bb8f94159739e58b41d142eedb_::_lambda_2e45f9bb8f94159739e58b41d142eedb_ @ 0x101F44AD
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e45f9bb8f94159739e58b41d142eedb_____lambda_2e45f9bb8f94159739e58b41d142eedb___ @ 0x101F26FF (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e45f9bb8f941.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_2e45f9bb8f94159739e58b41d142eedb_::_lambda_2e45f9bb8f94159739e58b41d142eedb_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax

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
  *((_BYTE *)this + 36) = *((_BYTE *)a2 + 36);
  *((_BYTE *)this + 37) = *((_BYTE *)a2 + 37);
  *((_BYTE *)this + 38) = *((_BYTE *)a2 + 38);
  *((_BYTE *)this + 39) = *((_BYTE *)a2 + 39);
  result = this;
  qmemcpy(this + 10, a2 + 10, 0x68u);
  return result;
}
