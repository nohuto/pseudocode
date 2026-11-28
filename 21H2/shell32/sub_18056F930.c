/*
 * XREFs of sub_18056F930 @ 0x18056F930
 * Callers:
 *     sub_18056FD40 @ 0x18056FD40 (sub_18056FD40.c)
 * Callees:
 *     sub_180067500 @ 0x180067500 (sub_180067500.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18056F930(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805CFA78;
    sub_180067500(*((_QWORD *)lpMem + 1) + 376LL);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
