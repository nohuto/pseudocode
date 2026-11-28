/*
 * XREFs of sub_18013F314 @ 0x18013F314
 * Callers:
 *     sub_1801439D6 @ 0x1801439D6 (sub_1801439D6.c)
 * Callees:
 *     sub_18014866C @ 0x18014866C (sub_18014866C.c)
 */

__int64 __fastcall sub_18013F314(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return sub_18014866C(*(_QWORD *)a1);
  return result;
}
