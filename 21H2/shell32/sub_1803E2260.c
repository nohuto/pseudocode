/*
 * XREFs of sub_1803E2260 @ 0x1803E2260
 * Callers:
 *     sub_180040714 @ 0x180040714 (sub_180040714.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803E1CB0 @ 0x1803E1CB0 (sub_1803E1CB0.c)
 */

__int64 __fastcall sub_1803E2260(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    sub_1803E1CB0((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
