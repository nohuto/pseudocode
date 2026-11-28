/*
 * XREFs of sub_18013F2F4 @ 0x18013F2F4
 * Callers:
 *     unknown_libname_683 @ 0x180141D2C (unknown_libname_683.c)
 * Callees:
 *     sub_180141350 @ 0x180141350 (sub_180141350.c)
 */

__int64 __fastcall sub_18013F2F4(void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_180141350(v1);
  return result;
}
