/*
 * XREFs of sub_1803FEC30 @ 0x1803FEC30
 * Callers:
 *     sub_1804039D0 @ 0x1804039D0 (sub_1804039D0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803FEC30(_QWORD *lpMem)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  v2 = (void *)lpMem[1];
  if ( v2 )
  {
    v3 = 0LL;
    if ( lpMem[2] )
    {
      v4 = 0LL;
      do
      {
        sub_180018090((__int64 *)(v4 + lpMem[1] + 8LL));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < lpMem[2] );
      v2 = (void *)lpMem[1];
    }
    sub_1800664A4(v2);
    lpMem[1] = 0LL;
  }
  lpMem[2] = 0LL;
  lpMem[4] = 0LL;
  sub_18011498C(lpMem);
  return lpMem;
}
