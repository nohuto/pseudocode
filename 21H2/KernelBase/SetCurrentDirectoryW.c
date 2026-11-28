/*
 * XREFs of SetCurrentDirectoryW @ 0x18007A220
 * Callers:
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180008F58 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetCurrentDirectoryW(LPCWSTR lpPathName)
{
  BOOL v1; // ebx
  NTSTATUS inited; // eax
  int v3; // eax
  NTSTATUS v5; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !lpPathName )
  {
    v5 = -1073741811;
LABEL_9:
    BaseSetLastNTError(v5);
    return 0;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
  if ( inited < 0 )
  {
    v5 = inited;
    goto LABEL_9;
  }
  v3 = RtlSetCurrentDirectory_U(&DestinationString);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return v1;
}
