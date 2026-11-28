/*
 * XREFs of sub_18047B748 @ 0x18047B748
 * Callers:
 *     sub_18047ADA0 @ 0x18047ADA0 (sub_18047ADA0.c)
 *     sub_18047B890 @ 0x18047B890 (sub_18047B890.c)
 *     sub_18047BB40 @ 0x18047BB40 (sub_18047BB40.c)
 * Callees:
 *     sub_18047BD48 @ 0x18047BD48 (sub_18047BD48.c)
 */

WCHAR *__fastcall sub_18047B748(__int64 a1, WCHAR *a2)
{
  char v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  *a2 = 0;
  if ( sub_18047BD48() )
  {
    v4 = *(_BYTE *)(a1 + 4);
    if ( (v4 & 0x10) != 0 )
    {
      v5 = -1LL;
      v6 = -1LL;
      do
        ++v6;
      while ( *(_BYTE *)(a1 + v6 + 5) );
      v7 = v6 + a1 + 6;
      if ( v4 < 0 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( *(_BYTE *)(v7 + v8) );
        v7 += v8 + 1;
      }
      if ( (v4 & 0x40) != 0 )
      {
        do
          ++v5;
        while ( *(_BYTE *)(v7 + v5) );
        v7 += v5 + 1;
      }
      SHCORE_210(a2, v7);
    }
    else
    {
      SHAnsiToUnicode((PCSTR)(a1 + 5), a2, 260);
    }
  }
  return a2;
}
