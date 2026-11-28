/*
 * XREFs of sub_1800EEB10 @ 0x1800EEB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800EEBA0 @ 0x1800EEBA0 (sub_1800EEBA0.c)
 *     sub_1800EEC1C @ 0x1800EEC1C (sub_1800EEC1C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_1800EEB10(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805BA100;
  sub_180034C18((__int64 *)lpMem + 16);
  sub_180034C40((__int64 *)lpMem + 9);
  sub_1800EEBA0(*((_QWORD *)lpMem + 12));
  sub_1800EEBA0(*((_QWORD *)lpMem + 13));
  sub_1800EEC1C(*((LPVOID *)lpMem + 14));
  *(_QWORD *)lpMem = &off_1805BA080;
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 24));
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
