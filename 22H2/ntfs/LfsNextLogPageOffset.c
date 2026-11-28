/*
 * XREFs of LfsNextLogPageOffset @ 0x1C01AFCF8
 * Callers:
 *     LfsFindLastLsn @ 0x1C01AE044 (LfsFindLastLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C01AFF00 (LfsUpdateLfcbFromRestart.c)
 *     LfsLsnFinalOffset @ 0x1C01B0124 (LfsLsnFinalOffset.c)
 *     LfsCopyReadLogRecord @ 0x1C01B0950 (LfsCopyReadLogRecord.c)
 *     LfsFindNextLsn @ 0x1C02818DC (LfsFindNextLsn.c)
 * Callees:
 *     <none>
 */

char __fastcall LfsNextLogPageOffset(__int64 a1, __int64 a2, signed __int64 *a3, char *a4)
{
  signed __int64 v4; // r10
  char result; // al

  v4 = ((*(unsigned int *)(a1 + 48) | 0xFFFFFFFF00000000uLL) & a2) + *(unsigned int *)(a1 + 40);
  *a3 = v4;
  if ( v4 >= *(_QWORD *)(a1 + 32) )
  {
    *a3 = *(_QWORD *)(a1 + 56);
    result = 1;
  }
  else
  {
    result = 0;
  }
  *a4 = result;
  return result;
}
