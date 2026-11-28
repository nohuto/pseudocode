/*
 * XREFs of ?_GetFilterName@CWeekCategorizer@@IAEJKPAGK@Z @ 0x69A8476E
 * Callers:
 *     ?OnGetFilterCondition@CWeekCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82BF0 (-OnGetFilterCondition@CWeekCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CWeekCategorizer::_GetFilterName@<eax>(
        va_list a1@<edi>,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int result; // eax
  WCHAR Buffer[260]; // [esp+4h] [ebp-20Ch] BYREF

  *a3 = 0;
  if ( LoadStringW(g_hinst, 0x3039u, Buffer, 260) )
    return StringCchPrintfW(a1, a3, 1024, Buffer, a2);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
