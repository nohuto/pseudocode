/*
 * XREFs of sub_18042681C @ 0x18042681C
 * Callers:
 *     sub_180426870 @ 0x180426870 (sub_180426870.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042681C(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    sub_180055200((__int64)lpMem + 16);
    sub_180020794((__int64 *)lpMem + 1);
    sub_18011498C(lpMem);
  }
  return v2;
}
