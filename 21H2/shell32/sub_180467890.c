/*
 * XREFs of sub_180467890 @ 0x180467890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

signed int __fastcall sub_180467890(__int64 a1, __int64 a2)
{
  void *v2; // rcx
  NTSTATUS v3; // eax
  signed int result; // eax
  __int64 FileInformation; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(void **)(a1 + 16);
  FileInformation = a2;
  v3 = NtSetInformationFile(v2, &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation);
  result = RtlNtStatusToDosError(v3);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
