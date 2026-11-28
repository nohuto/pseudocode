/*
 * XREFs of sub_1804DFE7C @ 0x1804DFE7C
 * Callers:
 *     unknown_libname_123 @ 0x1801624E8 (unknown_libname_123.c)
 *     sub_180162740 @ 0x180162740 (sub_180162740.c)
 * Callees:
 *     sub_18003BAC4 @ 0x18003BAC4 (sub_18003BAC4.c)
 */

LPVOID __fastcall sub_1804DFE7C(__int64 a1)
{
  LPVOID result; // rax
  void *v2; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    result = *(LPVOID *)(a1 + 8);
    v2 = **(void ***)a1;
    **(_QWORD **)a1 = result;
    if ( v2 )
      return sub_18003BAC4(v2);
  }
  return result;
}
