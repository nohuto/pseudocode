/*
 * XREFs of sub_18000D868 @ 0x18000D868
 * Callers:
 *     sub_18000D660 @ 0x18000D660 (sub_18000D660.c)
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_1805A6D2C @ 0x1805A6D2C (sub_1805A6D2C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18000D868(__int64 a1)
{
  char result; // al

  if ( *(_QWORD *)(a1 + 88) )
    return 0;
  result = 1;
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
    return 0;
  return result;
}
