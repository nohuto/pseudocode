/*
 * XREFs of sub_180264FC0 @ 0x180264FC0
 * Callers:
 *     sub_1802615CC @ 0x1802615CC (sub_1802615CC.c)
 * Callees:
 *     sub_180260CEC @ 0x180260CEC (sub_180260CEC.c)
 */

__int64 __fastcall sub_180264FC0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_180260CEC((_QWORD *)a1);
  return v1;
}
