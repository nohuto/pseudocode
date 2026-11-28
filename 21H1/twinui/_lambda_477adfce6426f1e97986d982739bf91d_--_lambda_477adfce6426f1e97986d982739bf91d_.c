/*
 * XREFs of _lambda_477adfce6426f1e97986d982739bf91d_::_lambda_477adfce6426f1e97986d982739bf91d_ @ 0x1021F69C
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_477adfce6426f1e97986d982739bf91d_____lambda_477adfce6426f1e97986d982739bf91d___ @ 0x1021ECCA (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_477adfce6426f.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_BYTE *__thiscall lambda_477adfce6426f1e97986d982739bf91d_::_lambda_477adfce6426f1e97986d982739bf91d_(
        _BYTE *this,
        _DWORD *a2)
{
  *(_DWORD *)this = 0;
  if ( this != (_BYTE *)a2 )
  {
    *(_DWORD *)this = *a2;
    *a2 = 0;
  }
  this[4] = *((_BYTE *)a2 + 4);
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    (_DWORD *)this + 2,
    a2 + 2);
  *((_DWORD *)this + 6) = a2[6];
  *((_DWORD *)this + 7) = a2[7];
  *((_DWORD *)this + 8) = a2[8];
  *((_DWORD *)this + 9) = a2[9];
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    (_DWORD *)this + 10,
    a2 + 10);
  return this;
}
