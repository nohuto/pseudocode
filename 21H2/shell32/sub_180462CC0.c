/*
 * XREFs of sub_180462CC0 @ 0x180462CC0
 * Callers:
 *     sub_1804670C0 @ 0x1804670C0 (sub_1804670C0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180467708 @ 0x180467708 (sub_180467708.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180462CC0(_QWORD *lpMem)
{
  char *v2; // rcx

  *lpMem = off_1805EB5C0;
  sub_180467708(lpMem + 6);
  v2 = (char *)lpMem[2];
  lpMem[2] = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  sub_18011498C(lpMem);
  return lpMem;
}
