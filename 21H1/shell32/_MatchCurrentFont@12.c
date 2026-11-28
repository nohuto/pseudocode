/*
 * XREFs of _MatchCurrentFont@12 @ 0x69A15881
 * Callers:
 *     _CreateFontList@12 @ 0x69A14BA1 (_CreateFontList@12.c)
 * Callees:
 *     _lcbGetCount@8 @ 0x69A1621D (_lcbGetCount@8.c)
 */

int __userpurge MatchCurrentFont@<eax>(HWND hWnd@<ecx>, int a2@<edi>, unsigned __int16 *a3)
{
  int v3; // ebx
  unsigned int v5; // edi
  _DWORD *v6; // edx
  _BYTE v7[12]; // [esp-4h] [ebp-10h]

  v3 = (*a3 >> 11) & 1;
  if ( (*a3 & 0x10) != 0 )
  {
    SendMessageW(hWnd, 0x186u, 0LL, *(LPARAM *)&v7[4]);
    return 1;
  }
  else
  {
    *(_DWORD *)v7 = a2;
    v5 = 0;
    *(_DWORD *)&v7[8] = lcbGetCount(hWnd);
    if ( *(_DWORD *)&v7[8] )
    {
      while ( 1 )
      {
        v6 = (_DWORD *)SendMessageW(hWnd, 0x199u, v5, *(LPARAM *)v7);
        if ( (unsigned int)v6 < 0xFFFFFFFD && v6[2] == a3[4] && v6[3] == a3[5] && v3 == (v6[1] != 0) )
          break;
        if ( ++v5 >= *(_DWORD *)&v7[8] )
          return 0;
      }
      SendMessageW(hWnd, 0x186u, v5, *(LPARAM *)v7);
      return 1;
    }
    else
    {
      return 0;
    }
  }
}
