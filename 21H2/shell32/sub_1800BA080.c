/*
 * XREFs of sub_1800BA080 @ 0x1800BA080
 * Callers:
 *     sub_1800B9F80 @ 0x1800B9F80 (sub_1800B9F80.c)
 *     sub_180158F80 @ 0x180158F80 (sub_180158F80.c)
 *     sub_180158F90 @ 0x180158F90 (sub_180158F90.c)
 * Callees:
 *     sub_18007D158 @ 0x18007D158 (sub_18007D158.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800BA080(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 8);
  if ( !v2 && lpMem )
  {
    sub_18007D158((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
