/*
 * XREFs of sub_1800BF9EC @ 0x1800BF9EC
 * Callers:
 *     sub_1800655C0 @ 0x1800655C0 (sub_1800655C0.c)
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 *     sub_1800763C8 @ 0x1800763C8 (sub_1800763C8.c)
 *     sub_180078720 @ 0x180078720 (sub_180078720.c)
 *     sub_180078D50 @ 0x180078D50 (sub_180078D50.c)
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_180079A44 @ 0x180079A44 (sub_180079A44.c)
 *     sub_18007AC80 @ 0x18007AC80 (sub_18007AC80.c)
 *     sub_18007AE58 @ 0x18007AE58 (sub_18007AE58.c)
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 *     sub_1800BF760 @ 0x1800BF760 (sub_1800BF760.c)
 *     sub_1800BF958 @ 0x1800BF958 (sub_1800BF958.c)
 *     sub_1800BFA10 @ 0x1800BFA10 (sub_1800BFA10.c)
 *     sub_1801330E4 @ 0x1801330E4 (sub_1801330E4.c)
 *     sub_1801332E4 @ 0x1801332E4 (sub_1801332E4.c)
 *     sub_1801334B4 @ 0x1801334B4 (sub_1801334B4.c)
 *     sub_1801336A8 @ 0x1801336A8 (sub_1801336A8.c)
 *     sub_18013389C @ 0x18013389C (sub_18013389C.c)
 *     sub_180133A98 @ 0x180133A98 (sub_180133A98.c)
 *     sub_180133C94 @ 0x180133C94 (sub_180133C94.c)
 *     sub_180134EEC @ 0x180134EEC (sub_180134EEC.c)
 *     sub_18044DAA8 @ 0x18044DAA8 (sub_18044DAA8.c)
 *     sub_180453860 @ 0x180453860 (sub_180453860.c)
 *     sub_180453EB8 @ 0x180453EB8 (sub_180453EB8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800BF9EC(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( (*(_BYTE *)(a1 + 1032) & 0x20) != 0 )
    return *(_BYTE *)(a1 + 800) != 0;
  return result;
}
