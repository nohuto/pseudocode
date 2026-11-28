/*
 * XREFs of sub_1804C0EF0 @ 0x1804C0EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C0EF0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 8);
  if ( !v2 && lpMem )
  {
    sub_180055200((__int64)(lpMem + 2));
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
