/*
 * XREFs of sub_1800C68E0 @ 0x1800C68E0
 * Callers:
 *     sub_1800C6678 @ 0x1800C6678 (sub_1800C6678.c)
 *     sub_1800C6820 @ 0x1800C6820 (sub_1800C6820.c)
 *     sub_18015E4B0 @ 0x18015E4B0 (sub_18015E4B0.c)
 *     sub_18015E4C0 @ 0x18015E4C0 (sub_18015E4C0.c)
 * Callees:
 *     sub_18005E7B0 @ 0x18005E7B0 (sub_18005E7B0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C68E0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 35);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805C11E0;
    *((_QWORD *)lpMem + 1) = off_1805C1148;
    *((_QWORD *)lpMem + 2) = off_1805C1120;
    sub_18005E7B0((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
