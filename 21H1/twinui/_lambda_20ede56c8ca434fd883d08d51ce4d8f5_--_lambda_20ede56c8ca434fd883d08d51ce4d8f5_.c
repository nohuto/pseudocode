/*
 * XREFs of _lambda_20ede56c8ca434fd883d08d51ce4d8f5_::_lambda_20ede56c8ca434fd883d08d51ce4d8f5_ @ 0x101F4324
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20ede56c8ca434fd883d08d51ce4d8f5_____lambda_20ede56c8ca434fd883d08d51ce4d8f5___ @ 0x101F25F6 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_20ede56c8ca43.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

double *__thiscall lambda_20ede56c8ca434fd883d08d51ce4d8f5_::_lambda_20ede56c8ca434fd883d08d51ce4d8f5_(
        double *this,
        double *a2)
{
  _DWORD *v3; // ecx
  _DWORD *v4; // edi

  *(_DWORD *)this = 0;
  if ( this != a2 )
  {
    *(_DWORD *)this = *(_DWORD *)a2;
    *(_DWORD *)a2 = 0;
  }
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    (_DWORD *)this + 1,
    (int *)a2 + 1);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  v3 = a2 + 4;
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 7);
  *((_DWORD *)this + 8) = 0;
  if ( this + 4 != a2 + 4 )
  {
    *((_DWORD *)this + 8) = *v3;
    *v3 = 0;
  }
  v4 = a2 + 6;
  this[5] = a2[5];
  *((_DWORD *)this + 12) = 0;
  if ( this + 6 != a2 + 6 )
  {
    *((_DWORD *)this + 12) = *v4;
    *v4 = 0;
  }
  return this;
}
