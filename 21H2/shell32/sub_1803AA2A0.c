/*
 * XREFs of sub_1803AA2A0 @ 0x1803AA2A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800FAC0C @ 0x1800FAC0C (sub_1800FAC0C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803AA0AC @ 0x1803AA0AC (sub_1803AA0AC.c)
 *     sub_1803AA0D0 @ 0x1803AA0D0 (sub_1803AA0D0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803AA2A0(_QWORD *lpMem, char a2)
{
  LPVOID *v4; // rcx

  *lpMem = off_1805E2690;
  lpMem[2] = off_1805E26C0;
  sub_1803AA0AC(lpMem + 4);
  sub_1803AA0D0((volatile signed __int32 **)lpMem + 5);
  CoTaskMemFree((LPVOID)lpMem[7]);
  sub_180034C18(lpMem + 8);
  v4 = (LPVOID *)lpMem[10];
  if ( v4 )
  {
    sub_1800C5110(v4);
    lpMem[10] = 0LL;
  }
  sub_1800FAC0C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
