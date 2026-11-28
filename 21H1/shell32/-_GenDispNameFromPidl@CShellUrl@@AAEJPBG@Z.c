/*
 * XREFs of ?_GenDispNameFromPidl@CShellUrl@@AAEJPBG@Z @ 0x69B45952
 * Callers:
 *     ?GetDisplayNameAlloc@CShellUrl@@UAGJPAPAG@Z @ 0x69B446C0 (-GetDisplayNameAlloc@CShellUrl@@UAGJPAPAG@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B46686 (-_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     _PathMakePretty@4 @ 0x69A7DBC5 (_PathMakePretty@4.c)
 *     ?GetUrl@CShellUrl@@UAGJPAGK@Z @ 0x69B44840 (-GetUrl@CShellUrl@@UAGJPAGK@Z.c)
 */

void *__thiscall CShellUrl::_GenDispNameFromPidl(LPWSTR *this, unsigned __int16 *a2)
{
  void *result; // eax
  unsigned int v4; // [esp+0h] [ebp-105Ch]
  const unsigned __int16 *v5; // [esp+4h] [ebp-1058h]
  WCHAR psz[2086]; // [esp+8h] [ebp-1054h] BYREF

  result = CShellUrl::GetUrl((CShellUrl *)this, psz, 0x824u);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      StringCchCatW(2084, psz, a2, v4, v5);
    PathMakePretty(psz);
    return Str_SetPtrW(this + 3, psz) ? 0 : (void *)-2147024882;
  }
  return result;
}
