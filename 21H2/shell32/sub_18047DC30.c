/*
 * XREFs of sub_18047DC30 @ 0x18047DC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800B8080 @ 0x1800B8080 (sub_1800B8080.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047DC30(__int64 lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805EC048;
  *(_QWORD *)(lpMem + 8) = off_1805D9C20;
  *(_QWORD *)(lpMem + 16) = off_1805D9CE8;
  *(_QWORD *)(lpMem + 24) = off_1805D9CC8;
  *(_QWORD *)(lpMem + 32) = off_1805D9C00;
  sub_180034C40((__int64 *)(lpMem + 96));
  sub_180034C40((__int64 *)(lpMem + 72));
  sub_180034C18((__int64 *)(lpMem + 80));
  sub_18002BDEC((void **)(lpMem + 88));
  sub_1800B8080(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C((LPVOID)lpMem);
  return lpMem;
}
