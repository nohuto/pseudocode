/*
 * XREFs of sub_1803B65B8 @ 0x1803B65B8
 * Callers:
 *     sub_1803B1F18 @ 0x1803B1F18 (sub_1803B1F18.c)
 *     sub_1803B4D1C @ 0x1803B4D1C (sub_1803B4D1C.c)
 *     sub_1803BB970 @ 0x1803BB970 (sub_1803BB970.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803B1D60 @ 0x1803B1D60 (sub_1803B1D60.c)
 */

__int64 __fastcall sub_1803B65B8(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  AcquireSRWLockExclusive(&stru_180703618);
  v2 = _InterlockedDecrement(lpMem);
  qword_180706FC8 &= -(__int64)(v2 != 0);
  ReleaseSRWLockExclusive(&stru_180703618);
  if ( !v2 && lpMem )
  {
    sub_1803B1D60((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
