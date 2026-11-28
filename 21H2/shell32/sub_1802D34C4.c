/*
 * XREFs of sub_1802D34C4 @ 0x1802D34C4
 * Callers:
 *     unknown_libname_311 @ 0x1802D42C9 (unknown_libname_311.c)
 *     unknown_libname_312 @ 0x1802D42D5 (unknown_libname_312.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 */

__int64 __fastcall sub_1802D34C4(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_1800AB7BC(v1);
  return result;
}
