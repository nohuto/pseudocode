/*
 * XREFs of sub_18015219C @ 0x18015219C
 * Callers:
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 * Callees:
 *     sub_180153928 @ 0x180153928 (sub_180153928.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

char *__fastcall sub_18015219C(char **a1, const void *a2, __int64 a3)
{
  char *v3; // rdi
  size_t v4; // rsi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r8
  char *result; // rax

  v3 = *a1;
  v4 = a3 - (_QWORD)a2;
  v7 = (__int64)((unsigned __int128)((a3 - (__int64)a2) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 1;
  v8 = (v7 >> 63) + v7;
  if ( v8 > (a1[2] - *a1) / 12 )
  {
    sub_180153928(a1, v8);
    v3 = *a1;
  }
  memmove(v3, a2, v4);
  result = &v3[v4];
  a1[1] = &v3[v4];
  return result;
}
