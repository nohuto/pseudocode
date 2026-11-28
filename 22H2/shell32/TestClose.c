/*
 * XREFs of TestClose @ 0x1801460F4
 * Callers:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip@@QEAA@XZ @ 0x18013CA40 (--1-$shared_data@$0A@$0A@$00@details@tip@@QEAA@XZ.c)
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip@@AEAA?AU_GUID@@XZ @ 0x180145AA8 (-start@-$shared_data@$0A@$0A@$00@details@tip@@AEAA-AU_GUID@@XZ.c)
 * Callees:
 *     tip_details_GetKernelBaseModuleHandle @ 0x180146268 (tip_details_GetKernelBaseModuleHandle.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

FARPROC __fastcall TestClose(__int64 a1, __int64 a2)
{
  FARPROC result; // rax
  HMODULE KernelBaseModuleHandle; // rax

  result = (FARPROC)`TestClose'::`2'::s_pfnTestClose;
  if ( `TestClose'::`2'::s_pfnTestClose )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  KernelBaseModuleHandle = (HMODULE)tip_details_GetKernelBaseModuleHandle(a1, a2);
  result = GetProcAddress(KernelBaseModuleHandle, "TestClose");
  `TestClose'::`2'::s_pfnTestClose = (__int64)result;
  if ( result )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  return result;
}
