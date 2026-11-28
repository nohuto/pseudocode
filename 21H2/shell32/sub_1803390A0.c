/*
 * XREFs of sub_1803390A0 @ 0x1803390A0
 * Callers:
 *     sub_180329940 @ 0x180329940 (sub_180329940.c)
 *     sub_18032C108 @ 0x18032C108 (sub_18032C108.c)
 *     sub_18032C8D4 @ 0x18032C8D4 (sub_18032C8D4.c)
 *     sub_1803356B4 @ 0x1803356B4 (sub_1803356B4.c)
 *     sub_18033B0E8 @ 0x18033B0E8 (sub_18033B0E8.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

signed int __fastcall sub_1803390A0(__int64 a1, int a2)
{
  UINT v2; // ebx
  signed int result; // eax

  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
      v2 = 66;
  }
  else
  {
    v2 = 250;
  }
  result = 0;
  if ( *(_DWORD *)(a1 + 8) != v2 || *(_BYTE *)(a1 + 12) )
  {
    if ( (unsigned int)SetTimer(*(HWND *)a1, 0x64uLL, v2, 0LL) )
    {
      result = 0;
    }
    else
    {
      result = sub_1800B4744();
      if ( result < 0 )
        return result;
    }
    *(_DWORD *)(a1 + 8) = v2;
    *(_BYTE *)(a1 + 12) = 0;
  }
  return result;
}
