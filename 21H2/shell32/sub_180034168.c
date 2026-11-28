/*
 * XREFs of sub_180034168 @ 0x180034168
 * Callers:
 *     sub_180033ACC @ 0x180033ACC (sub_180033ACC.c)
 *     sub_1800340A4 @ 0x1800340A4 (sub_1800340A4.c)
 * Callees:
 *     sub_180034204 @ 0x180034204 (sub_180034204.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1803C6344 @ 0x1803C6344 (sub_1803C6344.c)
 *     sub_1803C63F0 @ 0x1803C63F0 (sub_1803C63F0.c)
 */

__int64 __fastcall sub_180034168(__int64 a1, __int64 a2)
{
  HKEY v4; // rax
  unsigned int v5; // ebx
  HKEY v6; // rsi
  int v7; // edi

  LODWORD(v4) = PathIsRootW_0((LPCWSTR)1);
  v5 = 0;
  v6 = v4;
  if ( v4 || (v7 = sub_1800B4744(), v7 >= 0) )
  {
    v7 = sub_180034204(a1, v6, a2);
    if ( v7 < 0 )
    {
      if ( a2 )
        v7 = 0;
      else
        v7 = sub_1803C63F0(a1, v6);
      if ( v7 >= 0 )
      {
        LOBYTE(v5) = a2 == 0;
        sub_1803C6344(a1, v5);
      }
    }
    RegCloseKey(v6);
  }
  return (unsigned int)v7;
}
