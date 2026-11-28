/*
 * XREFs of RtlpKernelSupportsTimeZoneVirtualization @ 0x1800B3D24
 * Callers:
 *     GetSystemGlobalData @ 0x1800B3BCC (GetSystemGlobalData.c)
 *     GetSystemTimeAndBias @ 0x1800B3C20 (GetSystemTimeAndBias.c)
 * Callees:
 *     GetModuleHandleW @ 0x180026B80 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180033080 (GetProcAddress.c)
 */

char RtlpKernelSupportsTimeZoneVirtualization()
{
  int v0; // ecx
  HMODULE ModuleHandleW; // rax

  LOBYTE(v0) = dword_1802B6EF0;
  if ( dword_1802B6EF0 == -1 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    v0 = GetProcAddress(ModuleHandleW, "RtlGetSystemTimeAndBias") != 0LL;
    dword_1802B6EF0 = v0;
  }
  return v0;
}
