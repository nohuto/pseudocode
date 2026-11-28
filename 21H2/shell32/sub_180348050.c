/*
 * XREFs of sub_180348050 @ 0x180348050
 * Callers:
 *     sub_180349A10 @ 0x180349A10 (sub_180349A10.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180348050(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805DFD08;
  *((_QWORD *)lpMem + 1) = off_1805DFD28;
  *((_QWORD *)lpMem + 2) = off_1805DFD68;
  sub_180034C18((__int64 *)lpMem + 4);
  CoTaskMemFree(*((LPVOID *)lpMem + 5));
  LocalFree(*((HLOCAL *)lpMem + 6));
  sub_18011498C(lpMem);
  return lpMem;
}
