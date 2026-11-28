/*
 * XREFs of sub_1804E53C8 @ 0x1804E53C8
 * Callers:
 *     sub_1804ECE47 @ 0x1804ECE47 (sub_1804ECE47.c)
 * Callees:
 *     sub_18003D1B4 @ 0x18003D1B4 (sub_18003D1B4.c)
 */

__int64 __fastcall sub_1804E53C8(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_18003D1B4(*(_QWORD **)a1);
  }
  return result;
}
