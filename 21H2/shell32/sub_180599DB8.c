/*
 * XREFs of sub_180599DB8 @ 0x180599DB8
 * Callers:
 *     sub_18059A9AC @ 0x18059A9AC (sub_18059A9AC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

signed int __fastcall sub_180599DB8(__int64 a1)
{
  signed int result; // eax

  result = 0;
  if ( !*(_QWORD *)(a1 + 8) )
    return sub_1800B4744();
  return result;
}
