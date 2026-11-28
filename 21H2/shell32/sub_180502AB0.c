/*
 * XREFs of sub_180502AB0 @ 0x180502AB0
 * Callers:
 *     sub_1804E43D0 @ 0x1804E43D0 (sub_1804E43D0.c)
 * Callees:
 *     sub_180035B64 @ 0x180035B64 (sub_180035B64.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180502AB0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CF618;
    sub_180035B64((__int64)(lpMem + 6));
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
