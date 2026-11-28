/*
 * XREFs of sub_180316940 @ 0x180316940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180252CBC @ 0x180252CBC (sub_180252CBC.c)
 *     SHELL32_702 @ 0x180255950 (SHELL32_702.c)
 *     sub_180316C98 @ 0x180316C98 (sub_180316C98.c)
 *     sub_180318640 @ 0x180318640 (sub_180318640.c)
 *     sub_18031886C @ 0x18031886C (sub_18031886C.c)
 */

__int64 __fastcall sub_180316940(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        WCHAR *a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  int v10; // ebp

  v7 = 0;
  if ( a5 != 1 )
  {
    if ( a5 == 2 )
    {
      if ( a6 )
      {
        if ( a6 != (WCHAR *)1 )
          return 1;
        return (unsigned int)sub_180318640(a1 - 72);
      }
      else
      {
        return (unsigned int)sub_180316C98();
      }
    }
    else
    {
      if ( a5 != 5 && a5 != 9 && a5 != 11 && a5 != 13 && (a5 <= 0xE || a5 > 0x10) )
        return (unsigned int)-2147467263;
      return (unsigned int)sub_180252CBC(a1, a5, a6, (WCHAR *)a7, (__int64)&off_1805F8F30);
    }
  }
  if ( ((unsigned __int8)a6 & 2) == 0 )
  {
    v10 = *(_DWORD *)(a7 + 12);
    SHELL32_702(hInstance, 276, 0, a7);
    if ( !(unsigned __int8)sub_18031886C(a1 - 72) )
      DeleteMenu(*(HMENU *)a7, v10 + 1, 0);
  }
  return v7;
}
