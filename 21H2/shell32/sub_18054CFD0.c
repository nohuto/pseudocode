/*
 * XREFs of sub_18054CFD0 @ 0x18054CFD0
 * Callers:
 *     sub_18015FC80 @ 0x18015FC80 (sub_18015FC80.c)
 *     sub_18054C3B0 @ 0x18054C3B0 (sub_18054C3B0.c)
 *     sub_18054D440 @ 0x18054D440 (sub_18054D440.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18054D090 @ 0x18054D090 (sub_18054D090.c)
 */

__int64 __fastcall sub_18054CFD0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805F32A0;
    *((_QWORD *)lpMem + 1) = off_1805F3330;
    sub_18054D090(*((_QWORD *)lpMem + 4));
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
