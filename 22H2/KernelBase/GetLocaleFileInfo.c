/*
 * XREFs of GetLocaleFileInfo @ 0x18004AF94
 * Callers:
 *     SetupMainNlsFiles @ 0x18004ADB4 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_1802B8244 = *(_DWORD *)v1;
  word_1802B8238 = *((_WORD *)v1 + 12);
  word_1802B823C = *((_WORD *)v1 + 11);
  word_1802B823A = *((_WORD *)v1 + 16);
  word_1802B823E = *((_WORD *)v1 + 24);
  word_1802B8240 = *((_WORD *)v1 + 13);
  word_1802B8242 = *((_WORD *)v1 + 25);
  qword_1802B8248 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_1802B8268 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_1802B8250 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_1802B8258 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_1802B8260 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_1802B6E18 = qword_1802B8260;
  return 0LL;
}
