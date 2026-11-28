/*
 * XREFs of ?_GetFilterName@CPercentCategorizer@@AAEJKPAGK@Z @ 0x69A84652
 * Callers:
 *     ?OnGetFilterCondition@CPercentCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A826F0 (-OnGetFilterCondition@CPercentCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPercentCategorizer::_GetFilterName(
        CPercentCategorizer *this,
        unsigned int a2,
        LPWSTR lpBuffer,
        unsigned int a4)
{
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  if ( a2 == -10 )
  {
    LoadStringW(g_hinst, 0x3027u, lpBuffer, 1024);
    return 0;
  }
  else if ( a2 == 100 )
  {
    LoadStringW(g_hinst, *((_DWORD *)this + 34), Buffer, 260);
    return StringCchPrintfW((va_list)lpBuffer, lpBuffer, 1024, Buffer, 100);
  }
  else
  {
    LoadStringW(g_hinst, *((_DWORD *)this + 35), Buffer, 260);
    return StringCchPrintfW((va_list)lpBuffer, lpBuffer, 1024, Buffer, a2, a2 + 9);
  }
}
