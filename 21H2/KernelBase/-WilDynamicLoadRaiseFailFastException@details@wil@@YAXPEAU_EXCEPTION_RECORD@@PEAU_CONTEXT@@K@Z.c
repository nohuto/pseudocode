/*
 * XREFs of ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x1800EA530
 * Callers:
 *     <none>
 * Callees:
 *     GetModuleHandleW @ 0x180026B80 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180033080 (GetProcAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::WilDynamicLoadRaiseFailFastException(
        wil::details *this,
        struct _EXCEPTION_RECORD *a2,
        struct _CONTEXT *a3)
{
  unsigned int v4; // ebx
  HMODULE ModuleHandleW; // rax
  void (__cdecl *RaiseFailFastException)(PEXCEPTION_RECORD, PCONTEXT, DWORD); // rax

  v4 = (unsigned int)a3;
  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  RaiseFailFastException = (void (__cdecl *)(PEXCEPTION_RECORD, PCONTEXT, DWORD))GetProcAddress(
                                                                                   ModuleHandleW,
                                                                                   "RaiseFailFastException");
  if ( RaiseFailFastException )
    ((void (__fastcall *)(wil::details *, struct _EXCEPTION_RECORD *, _QWORD))RaiseFailFastException)(this, a2, v4);
}
