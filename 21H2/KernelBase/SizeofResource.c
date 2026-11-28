/*
 * XREFs of SizeofResource @ 0x180050490
 * Callers:
 *     GetStringTableEntry @ 0x18004FE60 (GetStringTableEntry.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

DWORD __stdcall SizeofResource(HMODULE hModule, HRSRC hResInfo)
{
  NTSTATUS v2; // eax
  NTSTATUS v4; // ecx
  ULONG Size; // [rsp+48h] [rbp+10h] BYREF

  if ( hResInfo )
  {
    if ( !hModule )
      hModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
    v2 = LdrAccessResource(hModule, (PIMAGE_RESOURCE_DATA_ENTRY)hResInfo, 0LL, &Size);
    if ( v2 >= 0 )
      return Size;
    v4 = v2;
  }
  else
  {
    v4 = -1073741811;
  }
  BaseSetLastNTError(v4);
  return 0;
}
