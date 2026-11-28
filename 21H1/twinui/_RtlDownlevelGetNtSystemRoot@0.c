/*
 * XREFs of _RtlDownlevelGetNtSystemRoot@0 @ 0x10106BEE
 * Callers:
 *     _AslEnvVarQuery@24 @ 0x100F223F (_AslEnvVarQuery@24.c)
 *     _AslEnvBuildBasic@8 @ 0x100F26C5 (_AslEnvBuildBasic@8.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall RtlDownlevelGetNtSystemRoot()
{
  int v0; // esi
  HMODULE Library; // eax
  HMODULE v3; // edi
  PWSTR (*RtlGetNtSystemRoot)(void); // eax

  v0 = dword_1043C428;
  if ( !dword_1043C428 )
  {
    v0 = 2147352624;
    Library = LoadLibraryExW(L"ntdll.dll", 0, 0x800u);
    v3 = Library;
    if ( Library )
    {
      RtlGetNtSystemRoot = (PWSTR (*)(void))GetProcAddress(Library, "RtlGetNtSystemRoot");
      if ( RtlGetNtSystemRoot )
        v0 = ((int (__thiscall *)(PWSTR (*)(void)))RtlGetNtSystemRoot)(RtlGetNtSystemRoot);
      FreeLibrary(v3);
    }
    dword_1043C428 = v0;
  }
  return v0;
}
