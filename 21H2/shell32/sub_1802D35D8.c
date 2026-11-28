/*
 * XREFs of sub_1802D35D8 @ 0x1802D35D8
 * Callers:
 *     sub_180157B60 @ 0x180157B60 (sub_180157B60.c)
 *     sub_1802D5CC0 @ 0x1802D5CC0 (sub_1802D5CC0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1802D35D8(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805DB318;
  *((_QWORD *)lpMem + 1) = off_1805DB338;
  CoTaskMemFree(*((LPVOID *)lpMem + 4));
  *((_QWORD *)lpMem + 1) = &off_1805C0928;
  sub_180034C18((__int64 *)lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
