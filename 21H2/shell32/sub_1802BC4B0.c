/*
 * XREFs of sub_1802BC4B0 @ 0x1802BC4B0
 * Callers:
 *     sub_1802BABC8 @ 0x1802BABC8 (sub_1802BABC8.c)
 * Callees:
 *     sub_1802BAA2C @ 0x1802BAA2C (sub_1802BAA2C.c)
 */

__int64 __fastcall sub_1802BC4B0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1802BAA2C((__int64 *)a1);
  return v1;
}
