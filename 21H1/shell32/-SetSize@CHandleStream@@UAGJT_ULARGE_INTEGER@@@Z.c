/*
 * XREFs of ?SetSize@CHandleStream@@UAGJT_ULARGE_INTEGER@@@Z @ 0x69C15BB0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CHandleStream::SetSize(HANDLE *this, union _ULARGE_INTEGER a2)
{
  NTSTATUS v2; // eax
  int result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+0h] [ebp-14h] BYREF

  IoStatusBlock.Information = a2.QuadPart;
  v2 = NtSetInformationFile(this[2], &IoStatusBlock, &IoStatusBlock.Information, 8u, FileEndOfFileInformation);
  result = RtlNtStatusToDosError(v2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
