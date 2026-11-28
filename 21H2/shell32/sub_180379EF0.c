/*
 * XREFs of sub_180379EF0 @ 0x180379EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180379C80 @ 0x180379C80 (sub_180379C80.c)
 */

char *__fastcall sub_180379EF0(char *lpMem, char a2)
{
  sub_18001757C((__int64 *)lpMem + 17);
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 88));
  sub_18001757C((__int64 *)lpMem + 9);
  sub_180379C80((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
