/*
 * XREFs of sub_18006AD1C @ 0x18006AD1C
 * Callers:
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 * Callees:
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

__int64 __fastcall sub_18006AD1C(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  unsigned int v6; // eax
  unsigned int *v7; // r9

  v6 = 0;
  if ( a4 < 0 )
  {
    if ( a5 )
    {
      v7 = &a5;
      do
      {
        v7 += 2;
        if ( a4 == *v7 )
          break;
        ++v6;
      }
      while ( v6 < a5 );
    }
    if ( v6 == a5 )
      sub_180121B74(a1, a2, a3, (unsigned int)a4);
  }
  return (unsigned int)a4;
}
