/*
 * XREFs of sub_1800F7BB4 @ 0x1800F7BB4
 * Callers:
 *     sub_1800F6740 @ 0x1800F6740 (sub_1800F6740.c)
 *     sub_1800F7690 @ 0x1800F7690 (sub_1800F7690.c)
 * Callees:
 *     sub_180108510 @ 0x180108510 (sub_180108510.c)
 *     sub_180108630 @ 0x180108630 (sub_180108630.c)
 */

signed int __fastcall sub_1800F7BB4(int a1, WCHAR *a2, int a3)
{
  signed int result; // eax
  int v6; // edi
  UINT v7; // ebx

  result = -2147467259;
  if ( a1 >= 0 )
  {
    v6 = 0;
    if ( a1 < 12 )
      v6 = a1;
    v7 = dword_180638CB8[v6];
    if ( v6 == 1 && (unsigned __int8)sub_180108510() )
    {
      v7 = 32018;
    }
    else if ( v6 == 2 && (unsigned int)sub_180108630() )
    {
      v7 = 32022;
    }
    else if ( v6 == 6 )
    {
      v7 = 32026;
    }
    if ( LoadStringW(hInstance, v7, a2, a3) )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
