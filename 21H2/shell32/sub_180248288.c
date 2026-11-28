/*
 * XREFs of sub_180248288 @ 0x180248288
 * Callers:
 *     sub_180162004 @ 0x180162004 (sub_180162004.c)
 *     unknown_libname_149 @ 0x1801637FC (unknown_libname_149.c)
 * Callees:
 *     sub_180075B34 @ 0x180075B34 (sub_180075B34.c)
 */

__int64 (__fastcall *__fastcall sub_180248288(__int64 *a1))(__int64)
{
  __int64 v1; // rcx
  __int64 (__fastcall *result)(__int64); // rax

  v1 = *a1;
  if ( v1 )
    return sub_180075B34(v1);
  return result;
}
