/*
 * XREFs of sub_18049E1F0 @ 0x18049E1F0
 * Callers:
 *     sub_18015DE90 @ 0x18015DE90 (sub_18015DE90.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049E1F0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805EE508;
    *((_QWORD *)lpMem + 1) = off_1805EE4E8;
    sub_180034C40((__int64 *)lpMem + 3);
    sub_180034C40((__int64 *)lpMem + 5);
    sub_18011498C(lpMem);
  }
  return v2;
}
