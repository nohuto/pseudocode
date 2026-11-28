/*
 * XREFs of sub_18028E100 @ 0x18028E100
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18028CDD4 @ 0x18028CDD4 (sub_18028CDD4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028E100(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805B8528;
    sub_18028CDD4((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
