/*
 * XREFs of _lambda_645b53d8f48a8ba74b7080bcaff983d8_::_lambda_645b53d8f48a8ba74b7080bcaff983d8_ @ 0x101F48E4
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_645b53d8f48a8ba74b7080bcaff983d8_____lambda_645b53d8f48a8ba74b7080bcaff983d8___ @ 0x101F2910 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_645b53d8f48a8.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_645b53d8f48a8ba74b7080bcaff983d8_::_lambda_645b53d8f48a8ba74b7080bcaff983d8_(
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
  v3 = a2 + 10;
  this[7] = a2[7];
  this[8] = a2[8];
  this[9] = a2[9];
  this[10] = 0;
  if ( this + 10 != a2 + 10 )
  {
    this[10] = *v3;
    *v3 = 0;
  }
  this[11] = a2[11];
  return this;
}
