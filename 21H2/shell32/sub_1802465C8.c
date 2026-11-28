/*
 * XREFs of sub_1802465C8 @ 0x1802465C8
 * Callers:
 *     sub_180246A40 @ 0x180246A40 (sub_180246A40.c)
 * Callees:
 *     sub_180243D20 @ 0x180243D20 (sub_180243D20.c)
 */

__int64 __fastcall sub_1802465C8(__int64 pData, __int64 a2, int a3, __int64 a4)
{
  char v6; // al

  if ( a3 != 2 )
  {
    if ( a3 == 7 )
    {
      *(_QWORD *)(pData + 16) = a2;
      *(_DWORD *)(pData + 56) = 1;
      _InterlockedAdd((volatile signed __int32 *)(pData + 8), 1u);
      if ( !SHCreateThread(sub_180246A70, (void *)pData, 9u, 0LL) )
      {
        sub_180243D20(pData);
        return 2147500037LL;
      }
      if ( *(_BYTE *)(pData + 64) )
      {
        if ( *(_DWORD *)(pData + 84) )
          SendMessageW(*(HWND *)(pData + 16), 0x46Fu, 2uLL, 0LL);
      }
      SendMessageW(*(HWND *)(pData + 16), 0x467u, 1uLL, 0LL);
      SendMessageW(*(HWND *)(pData + 16), 0x46Bu, 1uLL, 0LL);
    }
    return 0LL;
  }
  v6 = *(_BYTE *)(pData + 64);
  if ( !v6 )
    *(_DWORD *)(pData + 56) = 0;
  if ( a4 != 2 || !*(_DWORD *)(pData + 60) )
    return 0LL;
  if ( !v6 )
  {
    SendMessageW(*(HWND *)(pData + 16), 0x46Fu, 2uLL, 0LL);
    SendMessageW(*(HWND *)(pData + 16), 0x472u, 3uLL, 28855LL);
    SendMessageW(*(HWND *)(pData + 16), 0x467u, 1uLL, 0LL);
    SendMessageW(*(HWND *)(pData + 16), 0x46Bu, 1uLL, 0LL);
  }
  return 1LL;
}
