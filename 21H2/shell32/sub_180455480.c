/*
 * XREFs of sub_180455480 @ 0x180455480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4720 @ 0x1800D4720 (sub_1800D4720.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180455480(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805CD4F8;
  sub_1800D4720(*((volatile signed __int32 **)lpMem + 105));
  *(_QWORD *)lpMem = &off_1805CF828;
  DestroyMenu(*((HMENU *)lpMem + 2));
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
