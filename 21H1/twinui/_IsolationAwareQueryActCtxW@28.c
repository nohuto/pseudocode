/*
 * XREFs of _IsolationAwareQueryActCtxW@28 @ 0x103C30CC
 * Callers:
 *     _WinbaseIsolationAwarePrivatetRgzlnPgpgk@0 @ 0x103C3120 (_WinbaseIsolationAwarePrivatetRgzlnPgpgk@0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _IsolationAwarePrivatezltRgCebPnQQeRff@12 @ 0x103C3051 (_IsolationAwarePrivatezltRgCebPnQQeRff@12.c)
 */

wil::TraceLoggingProvider *__stdcall IsolationAwareQueryActCtxW(int a1, int a2, int a3, int a4, int a5)
{
  wil::TraceLoggingProvider *v5; // esi
  wil::TraceLoggingProvider *result; // eax

  v5 = `IsolationAwareQueryActCtxW'::`2'::s_pfn;
  if ( !`IsolationAwareQueryActCtxW'::`2'::s_pfn )
  {
    result = (wil::TraceLoggingProvider *)IsolationAwarePrivatezltRgCebPnQQeRff(
                                            &`WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY'::`2'::c,
                                            `WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY'::`2'::m,
                                            "QueryActCtxW");
    v5 = result;
    if ( !result )
      return result;
    `IsolationAwareQueryActCtxW'::`2'::s_pfn = result;
  }
  return (wil::TraceLoggingProvider *)((int (__thiscall *)(wil::TraceLoggingProvider *, int, int *, _DWORD, int, int, int, _DWORD))v5)(
                                        v5,
                                        -2147483632,
                                        &WinbaseIsolationAwarePrivateT_UnPgpgk,
                                        0,
                                        1,
                                        a3,
                                        8,
                                        0);
}
