/*
 * XREFs of ?_ConstructTimeString@CCDBurn@@AAEXKPAGI@Z @ 0x69A2D106
 * Callers:
 *     ?_SetTimeRemaining@CCDBurn@@AAEXJ@Z @ 0x69A33731 (-_SetTimeRemaining@CCDBurn@@AAEXJ@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCDBurn::_ConstructTimeString(CCDBurn *this, unsigned int a2, unsigned __int16 *a3, unsigned int a4)
{
  unsigned int v4; // eax
  WCHAR Buffer[100]; // [esp+8h] [ebp-CCh] BYREF

  *a3 = 0;
  if ( a2 < 0x3C )
  {
    LoadStringW(g_hinst, 0x3131u, Buffer, 100);
    v4 = 30 * (a2 / 0x1E + 1);
  }
  else
  {
    LoadStringW(g_hinst, 0x3130u, Buffer, 100);
    v4 = a2 / 0x3C + 1;
  }
  StringCchPrintfW((va_list)0x3C, a3, 128, Buffer, v4);
}
