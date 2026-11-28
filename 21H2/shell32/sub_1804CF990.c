/*
 * XREFs of sub_1804CF990 @ 0x1804CF990
 * Callers:
 *     sub_1804C2E38 @ 0x1804C2E38 (sub_1804C2E38.c)
 *     sub_1804C2E5C @ 0x1804C2E5C (sub_1804C2E5C.c)
 *     sub_1804C33D8 @ 0x1804C33D8 (sub_1804C33D8.c)
 *     sub_1804C34DC @ 0x1804C34DC (sub_1804C34DC.c)
 *     sub_1804C3610 @ 0x1804C3610 (sub_1804C3610.c)
 *     sub_1804CF2E4 @ 0x1804CF2E4 (sub_1804CF2E4.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804D071C @ 0x1804D071C (sub_1804D071C.c)
 */

__int64 __fastcall sub_1804CF990(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805F06A8;
    if ( *((_QWORD *)lpMem + 5) )
      sub_1804D071C(lpMem, 1025LL, 0LL, 0LL);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
