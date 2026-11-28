/*
 * XREFs of sub_18013F208 @ 0x18013F208
 * Callers:
 *     sub_18013F2C4 @ 0x18013F2C4 (sub_18013F2C4.c)
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 *     sub_180148494 @ 0x180148494 (sub_180148494.c)
 * Callees:
 *     sub_180141350 @ 0x180141350 (sub_180141350.c)
 */

__int64 __fastcall sub_18013F208(void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_180141350(v1);
  return result;
}
