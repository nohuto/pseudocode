/*
 * XREFs of sub_1802650D0 @ 0x1802650D0
 * Callers:
 *     sub_180155B60 @ 0x180155B60 (sub_180155B60.c)
 *     sub_180266CF0 @ 0x180266CF0 (sub_180266CF0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802650D0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805C9950;
    *((_QWORD *)lpMem + 1) = off_1805C9930;
    sub_180034C40((__int64 *)lpMem + 3);
    sub_18011498C(lpMem);
  }
  return v2;
}
