/*
 * XREFs of sub_1800CCF90 @ 0x1800CCF90
 * Callers:
 *     sub_1800CCEC4 @ 0x1800CCEC4 (sub_1800CCEC4.c)
 *     sub_1801562C0 @ 0x1801562C0 (sub_1801562C0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180290050 @ 0x180290050 (sub_180290050.c)
 */

__int64 __fastcall sub_1800CCF90(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805BF150;
    *((_QWORD *)lpMem + 1) = off_1805BF110;
    sub_180290050(*((LPVOID *)lpMem + 3));
    sub_18011498C(lpMem);
  }
  return v2;
}
