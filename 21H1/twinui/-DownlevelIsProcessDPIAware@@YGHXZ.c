/*
 * XREFs of ?DownlevelIsProcessDPIAware@@YGHXZ @ 0x103E1147
 * Callers:
 *     InitDPI @ 0x103E1199 (InitDPI.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall DownlevelIsProcessDPIAware()
{
  BOOL (*IsProcessDPIAware)(void); // esi
  int v1; // edi
  HMODULE ModuleHandleW; // eax

  IsProcessDPIAware = (BOOL (*)(void))dword_1043B9D4;
  v1 = 1;
  if ( dword_1043B9D4 == (wil::TraceLoggingProvider *)-1 )
  {
    ModuleHandleW = GetModuleHandleW(L"USER32.DLL");
    if ( ModuleHandleW )
    {
      IsProcessDPIAware = (BOOL (*)(void))GetProcAddress(ModuleHandleW, "IsProcessDPIAware");
      dword_1043B9D4 = (wil::TraceLoggingProvider *)IsProcessDPIAware;
    }
    else
    {
      IsProcessDPIAware = (BOOL (*)(void))dword_1043B9D4;
    }
  }
  if ( IsProcessDPIAware )
    return ((int (__thiscall *)(BOOL (*)(void)))IsProcessDPIAware)(IsProcessDPIAware);
  return v1;
}
