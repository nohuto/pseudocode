/*
 * XREFs of sub_1805527E0 @ 0x1805527E0
 * Callers:
 *     sub_180552200 @ 0x180552200 (sub_180552200.c)
 *     sub_180552E60 @ 0x180552E60 (sub_180552E60.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180552840 @ 0x180552840 (sub_180552840.c)
 */

__int64 __fastcall sub_1805527E0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CF8B0;
    sub_180552840(*((_QWORD *)lpMem + 2));
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
