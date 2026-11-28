/*
 * XREFs of _SHFusionInitializeFromModuleID@8 @ 0x1019C8BC
 * Callers:
 *     _SHActivateContext@4 @ 0x1019C877 (_SHActivateContext@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _DelayLoadCC@0 @ 0x1019C9E2 (_DelayLoadCC@0.c)
 */

int SHFusionInitializeFromModuleID()
{
  unsigned __int16 v0; // bx
  HMODULE ModuleHandleW; // edi
  int v2; // esi
  HANDLE v3; // eax
  ACTCTXW pActCtx; // [esp+10h] [ebp-22Ch] BYREF
  WCHAR Filename[260]; // [esp+30h] [ebp-20Ch] BYREF

  v0 = dword_10441118;
  ModuleHandleW = hModule;
  if ( g_hActCtx != (HANDLE)-1 )
    return 1;
  v2 = 0;
  *(_DWORD *)&pActCtx.wProcessorArchitecture = 0;
  pActCtx.lpAssemblyDirectory = 0;
  pActCtx.lpApplicationName = 0;
  if ( !hModule )
    ModuleHandleW = GetModuleHandleW(0);
  GetModuleFileNameW(ModuleHandleW, Filename, 0x104u);
  pActCtx.cbSize = 32;
  pActCtx.lpSource = Filename;
  pActCtx.lpResourceName = (LPCWSTR)v0;
  pActCtx.dwFlags = 136;
  pActCtx.hModule = ModuleHandleW;
  v3 = CreateActCtxW(&pActCtx);
  if ( v3 != (HANDLE)-1 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)&g_hActCtx, (signed __int32)v3, -1) != -1 )
      ReleaseActCtx(v3);
    DelayLoadCC();
  }
  if ( g_hActCtx != (HANDLE)-1 )
    return 1;
  return v2;
}
