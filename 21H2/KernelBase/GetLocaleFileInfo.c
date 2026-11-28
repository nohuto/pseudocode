/*
 * XREFs of GetLocaleFileInfo @ 0x18004AFA4
 * Callers:
 *     SetupMainNlsFiles @ 0x18004ADC4 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_1802B9264 = *(_DWORD *)v1;
  word_1802B9258 = *((_WORD *)v1 + 12);
  word_1802B925C = *((_WORD *)v1 + 11);
  word_1802B925A = *((_WORD *)v1 + 16);
  word_1802B925E = *((_WORD *)v1 + 24);
  word_1802B9260 = *((_WORD *)v1 + 13);
  word_1802B9262 = *((_WORD *)v1 + 25);
  qword_1802B9268 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_1802B9288 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_1802B9270 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_1802B9278 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_1802B9280 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_1802B7E38 = qword_1802B9280;
  return 0LL;
}
