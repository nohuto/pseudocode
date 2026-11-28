/*
 * XREFs of sub_180341F60 @ 0x180341F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180252CBC @ 0x180252CBC (sub_180252CBC.c)
 *     SHELL32_702 @ 0x180255950 (SHELL32_702.c)
 *     sub_180345ABC @ 0x180345ABC (sub_180345ABC.c)
 */

__int64 __fastcall sub_180341F60(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, WCHAR *a6, WCHAR *a7)
{
  unsigned int v7; // r10d

  v7 = 0;
  switch ( a5 )
  {
    case 1u:
      SHELL32_702(hInstance, 226, 0, (__int64)a7);
      return 1;
    case 5u:
    case 9u:
    case 0xBu:
      return (unsigned int)sub_180252CBC(a1, a5, a6, a7, (__int64)&off_1805F9160);
    case 0xCu:
      if ( a6 == (WCHAR *)139 || a6 == (WCHAR *)4294967291LL || a6 == (WCHAR *)0xFFFFFFFFLL )
      {
        if ( !a4 )
          return v7;
        return (unsigned int)sub_180345ABC(a1 - 40, a3, a4);
      }
      return 1;
    case 0xDu:
      return (unsigned int)sub_180252CBC(a1, a5, a6, a7, (__int64)&off_1805F9160);
    case 0xEu:
      *(_QWORD *)a7 = 4294967291LL;
      return v7;
  }
  if ( a5 > 0xE && a5 <= 0x10 )
    return (unsigned int)sub_180252CBC(a1, a5, a6, a7, (__int64)&off_1805F9160);
  return (unsigned int)-2147467263;
}
