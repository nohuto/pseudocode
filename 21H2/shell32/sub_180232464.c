/*
 * XREFs of sub_180232464 @ 0x180232464
 * Callers:
 *     sub_180236F88 @ 0x180236F88 (sub_180236F88.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180237A9C @ 0x180237A9C (sub_180237A9C.c)
 *     sub_180237FF8 @ 0x180237FF8 (sub_180237FF8.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_180232464(char *lpMem)
{
  void *v2; // rcx

  if ( *((_QWORD *)lpMem + 11) )
  {
    sub_180237A9C();
    v2 = (void *)*((_QWORD *)lpMem + 11);
    if ( v2 )
      CloseHandle(v2);
  }
  sub_180237FF8(lpMem);
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 8));
  sub_18011498C(lpMem);
  return lpMem;
}
