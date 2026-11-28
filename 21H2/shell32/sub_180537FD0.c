/*
 * XREFs of sub_180537FD0 @ 0x180537FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

char *__fastcall sub_180537FD0(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805BA080;
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 24));
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
