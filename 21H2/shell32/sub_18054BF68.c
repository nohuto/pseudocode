/*
 * XREFs of sub_18054BF68 @ 0x18054BF68
 * Callers:
 *     sub_18015FBA0 @ 0x18015FBA0 (sub_18015FBA0.c)
 *     sub_18054D030 @ 0x18054D030 (sub_18054D030.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1805514B0 @ 0x1805514B0 (sub_1805514B0.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18054BF68(LPVOID lpMem, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)lpMem = &off_1805F3180;
  *((_QWORD *)lpMem + 1) = off_1805F3150;
  *((_QWORD *)lpMem + 2) = off_1805F3278;
  *((_QWORD *)lpMem + 4) = off_1805F3250;
  *((_QWORD *)lpMem + 5) = off_1805F3420;
  CoTaskMemFree(*((LPVOID *)lpMem + 12));
  v4 = *((_QWORD *)lpMem + 11);
  if ( v4 )
    sub_1805514B0(v4);
  *((_QWORD *)lpMem + 5) = &off_1805B8348;
  sub_180034C18((__int64 *)lpMem + 9);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
