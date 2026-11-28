/*
 * XREFs of ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18006D720
 * Callers:
 *     UrlUnescapeA @ 0x18006D5E0 (UrlUnescapeA.c)
 * Callees:
 *     ?IsSafe@@YAHGG@Z @ 0x18001DF24 (-IsSafe@@YAHGG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x18007958C (-HexToWord@@YAGG@Z.c)
 */

__int64 __fastcall SHUrlUnescapeA(char *a1, int a2)
{
  char *v3; // r9
  char *v4; // r8
  unsigned int v5; // r11d
  char v6; // r10
  char *v7; // rbx
  __int64 v8; // rcx
  __int64 result; // rax
  signed __int64 v10; // r9
  unsigned __int16 v11; // dx
  unsigned __int16 v12; // dx
  char v13; // al
  char v14; // r10

  v3 = a1;
  v4 = a1;
  v5 = 0;
  while ( 1 )
  {
    v6 = *v3;
    v7 = v4;
    if ( !*v3 )
      break;
    if ( (v6 == 63 || v6 == 35) && (a2 & 0x2000000) != 0 )
    {
      v10 = v3 - v4;
      do
      {
        *v4++ = v6;
        v6 = v4[v10];
      }
      while ( v6 );
      break;
    }
    if ( v6 == 37 && IsSafe(v3[1], 2u) && IsSafe(v3[2], v11) )
    {
      HexToWord(v3[2]);
      v13 = HexToWord(v12);
      v6 = 16 * v13 + v14;
      if ( !v6 )
      {
        v5 = -2147024809;
        break;
      }
      v8 = 3LL;
    }
    else
    {
      v8 = 1LL;
    }
    v3 += v8;
    *v7 = v6;
    ++v4;
  }
  result = v5;
  *v4 = 0;
  return result;
}
