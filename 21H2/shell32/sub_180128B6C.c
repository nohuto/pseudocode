/*
 * XREFs of sub_180128B6C @ 0x180128B6C
 * Callers:
 *     sub_1801260A4 @ 0x1801260A4 (sub_1801260A4.c)
 *     sub_1801261D0 @ 0x1801261D0 (sub_1801261D0.c)
 * Callees:
 *     sub_180126D5C @ 0x180126D5C (sub_180126D5C.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

void **__fastcall sub_180128B6C(void **Src, const void *a2, unsigned __int64 a3)
{
  void *v4; // rcx
  bool v5; // cf
  __int64 v6; // rsi
  _QWORD *v7; // rdi

  v4 = Src[2];
  if ( a3 > (_BYTE *)Src[3] - (_BYTE *)v4 )
    return sub_180126D5C(Src, a3, a3, a2, a3);
  v5 = (unsigned __int64)Src[3] < 8;
  v6 = (__int64)v4 + a3;
  Src[2] = (char *)v4 + a3;
  v7 = Src;
  if ( !v5 )
    v7 = *Src;
  memmove((char *)v7 + 2 * (_QWORD)v4, a2, 2 * a3);
  *((_WORD *)v7 + v6) = 0;
  return Src;
}
