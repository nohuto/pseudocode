/*
 * XREFs of sub_1802727D0 @ 0x1802727D0
 * Callers:
 *     sub_180155CD0 @ 0x180155CD0 (sub_180155CD0.c)
 *     sub_180272228 @ 0x180272228 (sub_180272228.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180271EBC @ 0x180271EBC (sub_180271EBC.c)
 */

__int64 __fastcall sub_1802727D0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_180271EBC((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
