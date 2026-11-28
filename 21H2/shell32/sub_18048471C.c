/*
 * XREFs of sub_18048471C @ 0x18048471C
 * Callers:
 *     unknown_libname_134 @ 0x180162E05 (unknown_libname_134.c)
 * Callees:
 *     sub_180050B30 @ 0x180050B30 (sub_180050B30.c)
 */

__int64 __fastcall sub_18048471C(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_180050B30(*(__int64 **)a1);
  }
  return result;
}
