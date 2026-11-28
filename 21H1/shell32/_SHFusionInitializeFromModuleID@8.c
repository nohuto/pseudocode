/*
 * XREFs of _SHFusionInitializeFromModuleID@8 @ 0x699529E2
 * Callers:
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 * Callees:
 *     _DelayLoadCC@0 @ 0x69952966 (_DelayLoadCC@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int SHFusionInitializeFromModuleID()
{
  unsigned __int16 v0; // bx
  HMODULE ModuleHandleW; // edi
  int v2; // esi
  HANDLE v3; // eax
  ACTCTXW pActCtx; // [esp+10h] [ebp-230h] BYREF
  WCHAR Filename[262]; // [esp+30h] [ebp-210h] BYREF

  v0 = dword_69D4664C;
  ModuleHandleW = dword_69D44604;
  if ( g_hActCtx != (HANDLE)-1 )
    return 1;
  v2 = 0;
  *(_DWORD *)&pActCtx.wProcessorArchitecture = 0;
  pActCtx.lpAssemblyDirectory = 0;
  pActCtx.lpApplicationName = 0;
  if ( !dword_69D44604 )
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
