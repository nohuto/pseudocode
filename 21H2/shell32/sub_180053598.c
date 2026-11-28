/*
 * XREFs of sub_180053598 @ 0x180053598
 * Callers:
 *     sub_18005356C @ 0x18005356C (sub_18005356C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_180053598(char *lpMem)
{
  void *v2; // rcx

  CloseHandle(*((HANDLE *)lpMem + 2));
  v2 = (void *)*((_QWORD *)lpMem + 1);
  if ( v2 )
    UnregisterWait(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 48));
  sub_18011498C(lpMem);
  return lpMem;
}
