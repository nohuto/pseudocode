/*
 * XREFs of sub_18054F250 @ 0x18054F250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180550030 @ 0x180550030 (sub_180550030.c)
 */

__int64 __fastcall sub_18054F250(__int64 a1, const WCHAR *a2, const WCHAR *a3, const WCHAR *a4)
{
  unsigned int v4; // ebx
  volatile __int64 *v8; // rax
  volatile __int64 *v9; // rdi

  v4 = 0;
  if ( !a2 || !a3 || !a4 )
    return 2147942487LL;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v8 = (volatile __int64 *)LocalAlloc(0x40u, 0x18uLL);
    v9 = v8;
    if ( !v8 )
      return 2147942414LL;
    if ( (unsigned int)sub_180048740(v8, a2)
      && (unsigned int)sub_180048740(v9 + 1, a3)
      && (unsigned int)sub_180048740(v9 + 2, a4) )
    {
      if ( SHCreateThread(sub_18054FEE0, (void *)v9, 0xCu, 0LL) )
        v9 = 0LL;
    }
    sub_180550030((HLOCAL)v9);
  }
  return v4;
}
