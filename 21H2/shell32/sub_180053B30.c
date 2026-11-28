/*
 * XREFs of sub_180053B30 @ 0x180053B30
 * Callers:
 *     sub_180053A40 @ 0x180053A40 (sub_180053A40.c)
 *     sub_180159630 @ 0x180159630 (sub_180159630.c)
 *     sub_180159640 @ 0x180159640 (sub_180159640.c)
 * Callees:
 *     sub_180053990 @ 0x180053990 (sub_180053990.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180053B30(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( !v2 && lpMem )
  {
    sub_180053990((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
