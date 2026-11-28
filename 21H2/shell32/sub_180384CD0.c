/*
 * XREFs of sub_180384CD0 @ 0x180384CD0
 * Callers:
 *     sub_180159E50 @ 0x180159E50 (sub_180159E50.c)
 *     sub_180388E10 @ 0x180388E10 (sub_180388E10.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180384CD0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805CBF98;
    *((_QWORD *)lpMem + 1) = off_1805CBF78;
    sub_180034C40((__int64 *)lpMem + 3);
    sub_18011498C(lpMem);
  }
  return v2;
}
