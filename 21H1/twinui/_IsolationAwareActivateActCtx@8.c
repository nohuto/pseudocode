/*
 * XREFs of _IsolationAwareActivateActCtx@8 @ 0x103C2C74
 * Callers:
 *     _IsolationAwarePrivatenPgViNgRzlnPgpgk@4 @ 0x103C2FD5 (_IsolationAwarePrivatenPgViNgRzlnPgpgk@4.c)
 *     _WinbaseIsolationAwarePrivatetRgzlnPgpgk@0 @ 0x103C3120 (_WinbaseIsolationAwarePrivatetRgzlnPgpgk@0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _IsolationAwarePrivatezltRgCebPnQQeRff@12 @ 0x103C3051 (_IsolationAwarePrivatezltRgCebPnQQeRff@12.c)
 */

wil::TraceLoggingProvider *__fastcall IsolationAwareActivateActCtx(int a1, int a2)
{
  wil::TraceLoggingProvider *v2; // esi
  wil::TraceLoggingProvider *result; // eax

  v2 = `IsolationAwareActivateActCtx'::`2'::s_pfn;
  if ( !`IsolationAwareActivateActCtx'::`2'::s_pfn )
  {
    result = (wil::TraceLoggingProvider *)IsolationAwarePrivatezltRgCebPnQQeRff("ActivateActCtx");
    v2 = result;
    if ( !result )
      return result;
    `IsolationAwareActivateActCtx'::`2'::s_pfn = result;
  }
  return (wil::TraceLoggingProvider *)((int (__thiscall *)(wil::TraceLoggingProvider *, int, int))v2)(v2, a1, a2);
}
