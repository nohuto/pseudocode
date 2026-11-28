/*
 * XREFs of sub_18043BF7C @ 0x18043BF7C
 * Callers:
 *     sub_18043C0D0 @ 0x18043C0D0 (sub_18043C0D0.c)
 *     sub_18043C3D8 @ 0x18043C3D8 (sub_18043C3D8.c)
 * Callees:
 *     sub_18043E958 @ 0x18043E958 (sub_18043E958.c)
 *     sub_18043F1F8 @ 0x18043F1F8 (sub_18043F1F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18043BF7C(_QWORD *a1, _QWORD *a2)
{
  int v4; // ebp
  __int64 v5; // rdx
  _QWORD *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rdi

  v4 = 0;
  v5 = a1[1];
  if ( v5 != a1[3] || (v4 = sub_18043F1F8(a1, v5 + 1), v4 >= 0) )
  {
    v6 = (_QWORD *)(*a1 + 40 * a1[1]++);
    if ( v6 )
    {
      *v6 = 0LL;
      if ( v6 != a2 )
      {
        *v6 = *a2;
        *a2 = 0LL;
      }
      v6[1] = 0LL;
      v6[2] = 0LL;
      v6[3] = 0LL;
      v6[4] = 0LL;
      v7 = a2[1];
      v8 = a2[2];
      a2[1] = 0LL;
      a2[2] = 0LL;
      a2[4] = 0LL;
      sub_18043E958(v6 + 1);
      v6[1] = v7;
      v6[2] = v8;
      v6[4] = v8;
    }
  }
  return (unsigned int)v4;
}
