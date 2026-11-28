/*
 * XREFs of sub_1800AB874 @ 0x1800AB874
 * Callers:
 *     sub_1800AB800 @ 0x1800AB800 (sub_1800AB800.c)
 *     sub_1800E772C @ 0x1800E772C (sub_1800E772C.c)
 *     sub_180203D20 @ 0x180203D20 (sub_180203D20.c)
 * Callees:
 *     sub_1800ABCD0 @ 0x1800ABCD0 (sub_1800ABCD0.c)
 *     sprintf_s @ 0x1801149CC (sprintf_s.c)
 */

char __fastcall sub_1800AB874(__int64 a1, unsigned __int64 a2, _BYTE *a3)
{
  unsigned __int64 v4; // rbp
  unsigned int v5; // esi
  __int64 v7; // rax
  size_t v8; // rdx
  char *v9; // rcx
  int v10; // eax

  v4 = a2 >> 63;
  v5 = a2;
  if ( a3 )
  {
    *a3 = 0;
    if ( !(unsigned int)sub_1800ABCD0(a3, *(unsigned __int8 *)(a1 + 130), a1, WORD2(a2)) )
    {
      if ( (_BYTE)v4 && !v5 )
      {
        a3[*(unsigned __int8 *)(a1 + 129)] = 33;
        a3[*(unsigned __int8 *)(a1 + 129) + 1] = 0;
        return 1;
      }
      v7 = *(unsigned __int8 *)(a1 + 129);
      v8 = *(unsigned __int8 *)(a1 + 130) - v7;
      v9 = &a3[v7];
      if ( (_BYTE)v4 )
        v10 = sprintf_s(v9, v8, "%u!", v5);
      else
        v10 = sprintf_s(v9, v8, "%u", v5);
      if ( v10 != -1 )
        return 1;
    }
  }
  return 0;
}
