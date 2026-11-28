/*
 * XREFs of sub_1804E0FD8 @ 0x1804E0FD8
 * Callers:
 *     sub_18015EC90 @ 0x18015EC90 (sub_18015EC90.c)
 *     sub_1804E2C10 @ 0x1804E2C10 (sub_1804E2C10.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID __fastcall sub_1804E0FD8(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805F0878;
  *((_QWORD *)lpMem + 1) = off_1805F08A8;
  *((_QWORD *)lpMem + 2) = off_1805F0820;
  *((_QWORD *)lpMem + 4) = off_1805F0850;
  sub_180059218((volatile __int64 *)lpMem + 6, 0LL);
  sub_180034C40((__int64 *)lpMem + 7);
  *((_QWORD *)lpMem + 2) = &off_1805C0928;
  sub_180034C18((__int64 *)lpMem + 3);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
