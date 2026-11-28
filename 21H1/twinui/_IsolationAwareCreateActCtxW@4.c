/*
 * XREFs of _IsolationAwareCreateActCtxW@4 @ 0x103C2CB7
 * Callers:
 *     _WinbaseIsolationAwarePrivatetRgzlnPgpgk@0 @ 0x103C3120 (_WinbaseIsolationAwarePrivatetRgzlnPgpgk@0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _IsolationAwarePrivatezltRgCebPnQQeRff@12 @ 0x103C3051 (_IsolationAwarePrivatezltRgCebPnQQeRff@12.c)
 */

int __thiscall IsolationAwareCreateActCtxW(void *this)
{
  wil::TraceLoggingProvider *v1; // esi
  wil::TraceLoggingProvider *v3; // eax

  v1 = `IsolationAwareCreateActCtxW'::`2'::s_pfn;
  if ( !`IsolationAwareCreateActCtxW'::`2'::s_pfn )
  {
    v3 = (wil::TraceLoggingProvider *)IsolationAwarePrivatezltRgCebPnQQeRff("CreateActCtxW");
    v1 = v3;
    if ( !v3 )
      return -1;
    `IsolationAwareCreateActCtxW'::`2'::s_pfn = v3;
  }
  return ((int (__thiscall *)(wil::TraceLoggingProvider *, void *))v1)(v1, this);
}
