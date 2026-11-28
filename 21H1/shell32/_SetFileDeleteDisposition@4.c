/*
 * XREFs of _SetFileDeleteDisposition@4 @ 0x69A12078
 * Callers:
 *     _SHFastDeleteFile@8 @ 0x69A11EE9 (_SHFastDeleteFile@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall SetFileDeleteDisposition(HANDLE FileHandle)
{
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+0h] [ebp-10h] BYREF

  IoStatusBlock.Status = 0;
  *((_DWORD *)&IoStatusBlock.0 + 1) = 0;
  BYTE3(IoStatusBlock.Information) = 1;
  return NtSetInformationFile(
           FileHandle,
           &IoStatusBlock,
           (char *)&IoStatusBlock.Information + 3,
           1u,
           FileDispositionInformation) >= 0;
}
