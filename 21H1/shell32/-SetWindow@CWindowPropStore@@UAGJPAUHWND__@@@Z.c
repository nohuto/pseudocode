/*
 * XREFs of ?SetWindow@CWindowPropStore@@UAGJPAUHWND__@@@Z @ 0x698FCA80
 * Callers:
 *     _SHGetPropertyStoreForWindow@12 @ 0x698FC9D0 (_SHGetPropertyStoreForWindow@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CWindowPropStore::SetWindow(CWindowPropStore *this, HWND a2)
{
  int result; // eax
  bool v3; // al
  int v4; // [esp+4h] [ebp-8h] BYREF

  result = -2147418113;
  if ( !*((_DWORD *)this + 2) )
  {
    result = -2147024809;
    if ( a2 )
    {
      *((_DWORD *)this + 2) = a2;
      if ( GetWindowBand(a2, &v4) )
      {
        v3 = 1;
        if ( v4 != 1 )
          v3 = v4 == 2;
        *((_BYTE *)this + 48) = v3;
      }
      return 0;
    }
  }
  return result;
}
