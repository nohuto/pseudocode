/*
 * XREFs of sub_18001DB50 @ 0x18001DB50
 * Callers:
 *     sub_1802BACB4 @ 0x1802BACB4 (sub_1802BACB4.c)
 *     sub_1802C7230 @ 0x1802C7230 (sub_1802C7230.c)
 *     sub_1802C7430 @ 0x1802C7430 (sub_1802C7430.c)
 *     sub_1802ED6FC @ 0x1802ED6FC (sub_1802ED6FC.c)
 *     sub_1803469A0 @ 0x1803469A0 (sub_1803469A0.c)
 *     sub_180483914 @ 0x180483914 (sub_180483914.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18001DB50(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    sub_18011498C((LPVOID)a1);
  return v1;
}
