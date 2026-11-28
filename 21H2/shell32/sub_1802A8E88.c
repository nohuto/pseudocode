/*
 * XREFs of sub_1802A8E88 @ 0x1802A8E88
 * Callers:
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     sub_180138550 @ 0x180138550 (sub_180138550.c)
 *     sub_180148C68 @ 0x180148C68 (sub_180148C68.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1802A6408 @ 0x1802A6408 (sub_1802A6408.c)
 */

char *__fastcall sub_1802A8E88(char *a1, const void *a2, unsigned __int64 a3)
{
  char *v4; // rsi
  __int64 v5; // rbx

  if ( a3 > *((_QWORD *)a1 + 3) )
    return (char *)sub_1802A6408((__int64)a1, a3, a3, a2);
  v4 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v4 = *(char **)a1;
  *((_QWORD *)a1 + 2) = a3;
  v5 = 2 * a3;
  memmove(v4, a2, 2 * a3);
  *(_WORD *)&v4[v5] = 0;
  return a1;
}
