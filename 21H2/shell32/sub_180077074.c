/*
 * XREFs of sub_180077074 @ 0x180077074
 * Callers:
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 * Callees:
 *     sub_180076FBC @ 0x180076FBC (sub_180076FBC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_180077074()
{
  unsigned __int16 v0; // si
  HMODULE ModuleHandleW; // rdi
  unsigned int v2; // ebx
  HANDLE v3; // rax
  ACTCTXW pActCtx; // [rsp+20h] [rbp-268h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-228h] BYREF

  v0 = dword_1807055E8;
  ModuleHandleW = qword_180702640;
  if ( hActCtx[0] != (HANDLE)-1LL )
    return 1;
  v2 = 0;
  pActCtx.lpApplicationName = 0LL;
  *(_OWORD *)&pActCtx.wProcessorArchitecture = 0LL;
  if ( !qword_180702640 )
    ModuleHandleW = GetModuleHandleW(0LL);
  GetModuleFileNameW(ModuleHandleW, Filename, 0x104u);
  pActCtx.lpResourceName = (LPCWSTR)v0;
  pActCtx.cbSize = 56;
  pActCtx.lpSource = Filename;
  pActCtx.dwFlags = 136;
  pActCtx.hModule = ModuleHandleW;
  v3 = CreateActCtxW(&pActCtx);
  if ( v3 != (HANDLE)-1LL )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)hActCtx, (signed __int64)v3, -1LL) != -1 )
      ReleaseActCtx(v3);
    sub_180076FBC();
  }
  if ( hActCtx[0] != (HANDLE)-1LL )
    return 1;
  return v2;
}
