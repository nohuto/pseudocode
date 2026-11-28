/*
 * XREFs of sub_1800F7388 @ 0x1800F7388
 * Callers:
 *     sub_1800F6740 @ 0x1800F6740 (sub_1800F6740.c)
 * Callees:
 *     sub_180108510 @ 0x180108510 (sub_180108510.c)
 *     sub_180108630 @ 0x180108630 (sub_180108630.c)
 */

__int64 __fastcall sub_1800F7388(int a1, WCHAR *a2)
{
  unsigned int v3; // ebx
  UINT v4; // edi
  signed int LastError; // eax

  v3 = -2147467259;
  if ( (unsigned int)(a1 - 1) <= 0xA )
  {
    v3 = 0;
    v4 = dword_180638CE8[a1];
    if ( a1 != 9 )
    {
      switch ( a1 )
      {
        case 1:
          if ( (unsigned __int8)sub_180108510() )
            v4 = 32019;
          break;
        case 2:
          if ( (unsigned int)sub_180108630() )
            v4 = 32023;
          break;
        case 6:
          v4 = 32027;
          break;
      }
    }
    if ( !LoadStringW(hInstance, v4, a2, 260) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    }
  }
  return v3;
}
