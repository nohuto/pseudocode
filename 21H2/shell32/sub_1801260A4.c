/*
 * XREFs of sub_1801260A4 @ 0x1801260A4
 * Callers:
 *     sub_1801261D0 @ 0x1801261D0 (sub_1801261D0.c)
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     sub_180126E50 @ 0x180126E50 (sub_180126E50.c)
 *     sub_180128B6C @ 0x180128B6C (sub_180128B6C.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1801260A4(_QWORD *Src, __int64 a2, __int64 a3)
{
  __int64 v5; // rbp
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  void *v8; // rbx

  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  v5 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(a3 + 2 * v6) );
  v7 = *(_QWORD *)(a2 + 16) + v6;
  if ( v7 != 7 )
  {
    if ( Src[3] >= v7 )
    {
      if ( v7 < 8 && Src[3] >= 8uLL )
      {
        v8 = (void *)*Src;
        memcpy(Src, (const void *)*Src, 2uLL);
        sub_180120238(v8, 2LL * Src[3] + 2);
        Src[3] = 7LL;
      }
    }
    else
    {
      sub_180126E50(Src);
      Src[2] = 0LL;
    }
  }
  sub_180128B6C(Src);
  do
    ++v5;
  while ( *(_WORD *)(a3 + 2 * v5) );
  sub_180128B6C(Src);
  return Src;
}
