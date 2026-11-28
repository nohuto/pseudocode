/*
 * XREFs of sub_180236F88 @ 0x180236F88
 * Callers:
 *     sub_18023AE60 @ 0x18023AE60 (sub_18023AE60.c)
 *     sub_18023B0D0 @ 0x18023B0D0 (sub_18023B0D0.c)
 *     SHIsFileAvailableOffline @ 0x18023F920 (SHIsFileAvailableOffline.c)
 *     sub_180287FA4 @ 0x180287FA4 (sub_180287FA4.c)
 *     sub_1802880FC @ 0x1802880FC (sub_1802880FC.c)
 *     sub_18045E9C8 @ 0x18045E9C8 (sub_18045E9C8.c)
 *     sub_18045EB64 @ 0x18045EB64 (sub_18045EB64.c)
 *     sub_18045EDC4 @ 0x18045EDC4 (sub_18045EDC4.c)
 *     sub_180550480 @ 0x180550480 (sub_180550480.c)
 *     sub_18055095C @ 0x18055095C (sub_18055095C.c)
 *     sub_1805512D8 @ 0x1805512D8 (sub_1805512D8.c)
 * Callees:
 *     sub_180232464 @ 0x180232464 (sub_180232464.c)
 */

__int64 __fastcall sub_180236F88(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 && a1 )
    sub_180232464((char *)a1);
  return v1;
}
