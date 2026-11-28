/*
 * XREFs of sub_180514030 @ 0x180514030
 * Callers:
 *     sub_18015F5A0 @ 0x18015F5A0 (sub_18015F5A0.c)
 *     sub_18015F5B0 @ 0x18015F5B0 (sub_18015F5B0.c)
 *     sub_180514D30 @ 0x180514D30 (sub_180514D30.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1805134B0 @ 0x1805134B0 (sub_1805134B0.c)
 */

__int64 __fastcall sub_180514030(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( !v2 && lpMem )
  {
    sub_1805134B0((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
