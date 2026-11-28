/*
 * XREFs of _lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_::_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_ @ 0x101F478E
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4628642603fe7c9056f0ceea024bb76b_____lambda_4628642603fe7c9056f0ceea024bb76b___ @ 0x101F287C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4628642603fe7.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_____lambda_c6d9e332e5709cfe5d8ae8af4ca3098a___ @ 0x101F2B1E (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c6d9e332e5709.c)
 * Callees:
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

_DWORD *__thiscall lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_::_lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_(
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
  return this;
}
