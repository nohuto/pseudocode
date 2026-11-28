/*
 * XREFs of TxfReadRmRootFlags @ 0x1C01880AC
 * Callers:
 *     TxfFsctlQueryRmInformation @ 0x1C017A47C (TxfFsctlQueryRmInformation.c)
 *     TxfStartRm @ 0x1C018A594 (TxfStartRm.c)
 *     TxfFsctlTransactionActive @ 0x1C0264228 (TxfFsctlTransactionActive.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C0188120 (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadRmRootFlags(__int64 a1, __int64 a2, _DWORD *a3)
{
  char result; // al
  _BYTE v5[48]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  v6 = 0LL;
  result = TxfReadTxfDataAttribute(a1, a2, v5);
  if ( result )
  {
    *a3 = v6 & 0xFFF00000;
    return 1;
  }
  return result;
}
