/*
 * XREFs of _lambda_30d8260eb96b211d683296becd4f59ad_::_lambda_30d8260eb96b211d683296becd4f59ad_ @ 0x101F4570
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_30d8260eb96b211d683296becd4f59ad_____lambda_30d8260eb96b211d683296becd4f59ad___ @ 0x101F274C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_30d8260eb96b2.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_30d8260eb96b211d683296becd4f59ad_::_lambda_30d8260eb96b211d683296becd4f59ad_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v3; // ecx
  _DWORD *v4; // edi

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
  v4 = a2 + 18;
  this[17] = a2[17];
  this[18] = 0;
  if ( this + 18 != a2 + 18 )
  {
    this[18] = *v4;
    *v4 = 0;
  }
  return this;
}
