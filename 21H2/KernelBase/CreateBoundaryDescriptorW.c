/*
 * XREFs of CreateBoundaryDescriptorW @ 0x18007D030
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateBoundaryDescriptorW(LPCWSTR Name, ULONG Flags)
{
  int inited; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  inited = RtlInitUnicodeStringEx(&DestinationString, Name);
  if ( inited >= 0 )
    return RtlCreateBoundaryDescriptor(&DestinationString, Flags);
  BaseSetLastNTError(inited);
  return 0LL;
}
