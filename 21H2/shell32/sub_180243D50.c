/*
 * XREFs of sub_180243D50 @ 0x180243D50
 * Callers:
 *     sub_180241524 @ 0x180241524 (sub_180241524.c)
 *     sub_1802421B0 @ 0x1802421B0 (sub_1802421B0.c)
 *     sub_180242680 @ 0x180242680 (sub_180242680.c)
 *     sub_180246C80 @ 0x180246C80 (sub_180246C80.c)
 *     sub_1804494C4 @ 0x1804494C4 (sub_1804494C4.c)
 *     sub_180449DA8 @ 0x180449DA8 (sub_180449DA8.c)
 *     ??1_Concurrent_queue_base_v4@details@Concurrency@@MEAA@XZ @ 0x1804C3E84 (--1_Concurrent_queue_base_v4@details@Concurrency@@MEAA@XZ.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180240C9C @ 0x180240C9C (sub_180240C9C.c)
 */

__int64 __fastcall sub_180243D50(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    sub_180240C9C((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
