/*
 * XREFs of MapViewOfFile3FromApp @ 0x180127DE0
 * Callers:
 *     <none>
 * Callees:
 *     CheckTokenCapability @ 0x1800748A0 (CheckTokenCapability.c)
 *     MapViewOfFile3 @ 0x180127CF0 (MapViewOfFile3.c)
 */

PVOID __cdecl MapViewOfFile3FromApp(
        HANDLE FileMapping,
        HANDLE Process,
        PVOID BaseAddress,
        ULONG64 Offset,
        SIZE_T ViewSize,
        ULONG AllocationType,
        ULONG PageProtection,
        MEM_EXTENDED_PARAMETER *ExtendedParameters,
        ULONG ParameterCount)
{
  ULONG v9; // ebx
  ULONG v15; // ecx

  v9 = PageProtection;
  if ( (PageProtection & 0xF0) != 0 )
  {
    if ( (PageProtection & 0xC0) != 0 )
    {
LABEL_10:
      v15 = 87;
      goto LABEL_7;
    }
    if ( !CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, (PBOOL)&PageProtection) )
      return 0LL;
    if ( !PageProtection )
    {
      v15 = 5;
LABEL_7:
      RtlSetLastWin32Error(v15);
      return 0LL;
    }
  }
  if ( BaseAddress && (AllocationType & 0x4000) == 0 )
    goto LABEL_10;
  return MapViewOfFile3(
           FileMapping,
           Process,
           BaseAddress,
           Offset,
           ViewSize,
           AllocationType,
           v9,
           ExtendedParameters,
           ParameterCount);
}
