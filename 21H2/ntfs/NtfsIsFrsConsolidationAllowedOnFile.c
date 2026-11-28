/*
 * XREFs of NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01F2250
 * Callers:
 *     NtfsMarkHandle @ 0x1C01A959C (NtfsMarkHandle.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C021B7D0 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021F788 (NtfsQueryFileMetadataOptimization.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsFrsConsolidationAllowedOnFile(unsigned int *a1)
{
  unsigned int v1; // eax
  int v2; // ecx
  bool result; // al

  v1 = *a1;
  result = 1;
  if ( *a1 <= 0xF )
  {
    v2 = 64990;
    if ( _bittest(&v2, v1) )
      return 0;
  }
  return result;
}
