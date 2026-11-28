/*
 * XREFs of ?_WriteUnresolvedDateTime@@YGJABUtagPROPVARIANT@@HPAGK@Z @ 0x69A22F9F
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12HPAPAUICondition@@@Z @ 0x69A22077 (-_CreateDateTimeConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIA.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __ConvertTimeHelper@16 @ 0x69A23BEC (__ConvertTimeHelper@16.c)
 */

int __userpurge _WriteUnresolvedDateTime@<eax>(
        int a1@<edx>,
        const struct tagPROPVARIANT *a2,
        int a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int result; // eax
  int v7; // [esp+Ch] [ebp-14h] BYREF
  int v8; // [esp+10h] [ebp-10h]
  int v9; // [esp+14h] [ebp-Ch]
  int v10; // [esp+18h] [ebp-8h]
  int v11; // [esp+1Ch] [ebp-4h] BYREF

  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  result = _ConvertTimeHelper(&v7, 514);
  if ( result >= 0 )
  {
    if ( a1 )
      return StringCchPrintfW(
               (va_list)&v11,
               &a2->vt,
               1024,
               L"N00K%dK%dK%dUUUUUZZNNU",
               (unsigned __int16)v7,
               HIWORD(v7),
               HIWORD(v8));
    else
      return StringCchPrintfW(
               (va_list)&v11,
               &a2->vt,
               1024,
               L"N00K%dK%dK%dK%dK%dK%dUUZZNNU",
               (unsigned __int16)v7,
               HIWORD(v7),
               HIWORD(v8),
               (unsigned __int16)v9,
               HIWORD(v9),
               (unsigned __int16)v10);
  }
  return result;
}
