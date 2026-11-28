/*
 * XREFs of TxfCheckForDefaultReader @ 0x1C005DC84
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C0023870 (NtfsFillNetworkOpenInfo.c)
 *     NtfsDetermineTransactionType @ 0x1C004FF40 (NtfsDetermineTransactionType.c)
 *     NtfsQueryNameInfo @ 0x1C00E2140 (NtfsQueryNameInfo.c)
 *     NtfsQueryStatInfo @ 0x1C01035F0 (NtfsQueryStatInfo.c)
 *     NtfsFillStandardInfo @ 0x1C01046F0 (NtfsFillStandardInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C01556E0 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C0156224 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C0158A4C (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0161664 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryStatLxInfo @ 0x1C0211230 (NtfsQueryStatLxInfo.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C0184BC4 (TxfReferenceTxfVscbForDefaultReader.c)
 */

bool __fastcall TxfCheckForDefaultReader(__int64 a1, __int64 a2, __int64 *a3)
{
  char v3; // bl
  __int64 v6; // rcx
  __int64 v7; // rax

  v3 = 0;
  *a3 = 0LL;
  v6 = *(_QWORD *)(a2 + 512);
  if ( v6 )
  {
    v7 = TxfReferenceTxfVscbForDefaultReader(v6, a1, 0LL);
    *a3 = v7;
    return v7 == 0;
  }
  return v3;
}
