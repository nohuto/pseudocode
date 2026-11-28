/*
 * XREFs of ?DeleteFileByHandle@@YGJPAX@Z @ 0x69C131AC
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AAEJPBG_KKKKKKKPAPAX@Z @ 0x69C13522 (-DestinationCreateRetryLoop@CFSTransfer@@AAEJPBG_KKKKKKKPAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall DeleteFileByHandle(void *this)
{
  NTSTATUS v2; // eax
  int result; // eax
  _DWORD FileInformation[10]; // [esp+8h] [ebp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+30h] [ebp-10h] BYREF

  if ( NtQueryInformationFile(this, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation) >= 0
    && (FileInformation[8] & 1) != 0 )
  {
    memset(FileInformation, 0, sizeof(FileInformation));
    FileInformation[8] = 128;
    NtSetInformationFile(this, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  }
  BYTE3(IoStatusBlock.Information) = 1;
  v2 = NtSetInformationFile(
         this,
         &IoStatusBlock,
         (char *)&IoStatusBlock.Information + 3,
         1u,
         FileDispositionInformation);
  result = RtlNtStatusToDosError(v2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
