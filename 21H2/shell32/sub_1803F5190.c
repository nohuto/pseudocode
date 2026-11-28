/*
 * XREFs of sub_1803F5190 @ 0x1803F5190
 * Callers:
 *     sub_1803F5C70 @ 0x1803F5C70 (sub_1803F5C70.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_1803F6064 @ 0x1803F6064 (sub_1803F6064.c)
 */

__int64 __fastcall sub_1803F5190(__int64 a1, int a2, const WCHAR *a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int v8; // esi
  int v9; // edx

  result = 2147549183LL;
  if ( !*(_DWORD *)(a1 + 168) )
  {
    v8 = 0;
    v9 = a2 - 2;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        v8 = 2;
        if ( (*(_BYTE *)(a1 + 104) & 2) != 0 && !*(_DWORD *)(a1 + 116) )
          return 2147942487LL;
      }
    }
    else
    {
      v8 = 1;
    }
    sub_180048740((volatile __int64 *)(a1 + 200 + 8LL * v8), a3);
    *(_DWORD *)(a1 + 4LL * v8 + 240) = a4;
    return sub_1803F6064(a1 - 8, v8, a3, a4);
  }
  return result;
}
