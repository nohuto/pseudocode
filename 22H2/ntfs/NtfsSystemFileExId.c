/*
 * XREFs of NtfsSystemFileExId @ 0x1C019277C
 * Callers:
 *     NtfsInitializeFileInDirectory @ 0x1C0191EB0 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSystemFileExId(const UNICODE_STRING *a1)
{
  if ( &NtfsUsnJrnlName == (_UNKNOWN *)a1 )
    return 1LL;
  if ( &NtfsQuotaName == (_UNKNOWN *)a1 )
    return 2LL;
  if ( &NtfsObjectIdName == (_UNKNOWN *)a1 )
    return 3LL;
  if ( &NtfsReparsePointName == (_UNKNOWN *)a1 )
    return 4LL;
  if ( &NtfsTxfRmMetadataName == a1 )
    return 5LL;
  if ( L"\b\n" == (wchar_t *)a1 )
    return 7LL;
  if ( &NtfsTopsName == (const void **)a1 )
    return 9LL;
  if ( &NtfsTxfLogName == a1 )
    return 8LL;
  if ( &NtfsRepairName == (const void **)a1 )
    return 6LL;
  if ( &NtfsDeletedName == a1 )
    return 10LL;
  return 0LL;
}
