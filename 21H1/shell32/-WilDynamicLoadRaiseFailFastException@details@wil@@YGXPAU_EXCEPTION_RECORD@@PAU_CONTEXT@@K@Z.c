/*
 * XREFs of ?WilDynamicLoadRaiseFailFastException@details@wil@@YGXPAU_EXCEPTION_RECORD@@PAU_CONTEXT@@K@Z @ 0x69A1E610
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall wil::details::WilDynamicLoadRaiseFailFastException(
        wil::details *this,
        struct _EXCEPTION_RECORD *a2,
        struct _CONTEXT *a3,
        unsigned int a4)
{
  HMODULE ModuleHandleW; // eax
  void (__cdecl *RaiseFailFastException)(PEXCEPTION_RECORD, PCONTEXT, DWORD); // eax

  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  RaiseFailFastException = (void (__cdecl *)(PEXCEPTION_RECORD, PCONTEXT, DWORD))GetProcAddress(
                                                                                   ModuleHandleW,
                                                                                   "RaiseFailFastException");
  if ( RaiseFailFastException )
    ((void (__thiscall *)(void (__cdecl *)(PEXCEPTION_RECORD, PCONTEXT, DWORD), wil::details *, struct _EXCEPTION_RECORD *, struct _CONTEXT *))RaiseFailFastException)(
      RaiseFailFastException,
      this,
      a2,
      a3);
}
