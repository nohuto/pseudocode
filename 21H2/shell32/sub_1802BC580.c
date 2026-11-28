/*
 * XREFs of sub_1802BC580 @ 0x1802BC580
 * Callers:
 *     sub_18030E210 @ 0x18030E210 (sub_18030E210.c)
 * Callees:
 *     sub_1802BAB44 @ 0x1802BAB44 (sub_1802BAB44.c)
 */

__int64 __fastcall sub_1802BC580(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1802BAB44((__int64 *)a1);
  return v1;
}
