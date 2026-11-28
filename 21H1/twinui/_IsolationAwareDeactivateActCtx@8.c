/*
 * XREFs of _IsolationAwareDeactivateActCtx@8 @ 0x103C2DBA
 * Callers:
 *     _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4 @ 0x103C2BD1 (_CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4.c)
 *     _IsolationAwareCreateWindowExW@48 @ 0x103C2CFA (_IsolationAwareCreateWindowExW@48.c)
 *     _IsolationAwareLoadIconWithScaleDown@20 @ 0x103C2E47 (_IsolationAwareLoadIconWithScaleDown@20.c)
 *     _IsolationAwareLoadLibraryExW@12 @ 0x103C2F31 (_IsolationAwareLoadLibraryExW@12.c)
 *     _WinbaseIsolationAwarePrivatetRgzlnPgpgk@0 @ 0x103C3120 (_WinbaseIsolationAwarePrivatetRgzlnPgpgk@0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _IsolationAwarePrivatezltRgCebPnQQeRff@12 @ 0x103C3051 (_IsolationAwarePrivatezltRgCebPnQQeRff@12.c)
 */

wil::TraceLoggingProvider *__fastcall IsolationAwareDeactivateActCtx(int a1, int a2)
{
  wil::TraceLoggingProvider *v2; // esi
  wil::TraceLoggingProvider *result; // eax

  v2 = `IsolationAwareDeactivateActCtx'::`2'::s_pfn;
  if ( !`IsolationAwareDeactivateActCtx'::`2'::s_pfn )
  {
    result = (wil::TraceLoggingProvider *)IsolationAwarePrivatezltRgCebPnQQeRff("DeactivateActCtx");
    v2 = result;
    if ( !result )
      return result;
    `IsolationAwareDeactivateActCtx'::`2'::s_pfn = result;
  }
  return (wil::TraceLoggingProvider *)((int (__thiscall *)(wil::TraceLoggingProvider *, _DWORD, int))v2)(v2, 0, a2);
}
