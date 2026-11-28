/*
 * XREFs of UnmapViewOfFile @ 0x18006A710
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall UnmapViewOfFile(LPCVOID lpBaseAddress)
{
  NTSTATUS v2; // eax
  BOOL v3; // ebx
  int v4; // edi

  v2 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)lpBaseAddress, 0);
  v3 = 0;
  v4 = v2;
  if ( v2 >= 0 )
    return 1;
  if ( v2 == -1073741755 )
  {
    if ( !RtlFlushSecureMemoryCache((PVOID)lpBaseAddress, 0LL) )
      goto LABEL_5;
    v4 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)lpBaseAddress, 0);
  }
  if ( v4 < 0 )
  {
LABEL_5:
    BaseSetLastNTError(v4);
    return v3;
  }
  return 1;
}
