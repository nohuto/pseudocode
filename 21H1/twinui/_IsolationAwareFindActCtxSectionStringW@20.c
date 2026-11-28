/*
 * XREFs of _IsolationAwareFindActCtxSectionStringW@20 @ 0x103C2DFA
 * Callers:
 *     _WinbaseIsolationAwarePrivatetRgzlnPgpgk@0 @ 0x103C3120 (_WinbaseIsolationAwarePrivatetRgzlnPgpgk@0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _IsolationAwarePrivatezltRgCebPnQQeRff@12 @ 0x103C3051 (_IsolationAwarePrivatezltRgCebPnQQeRff@12.c)
 */

wil::TraceLoggingProvider *__stdcall IsolationAwareFindActCtxSectionStringW(int a1, int a2, int a3)
{
  wil::TraceLoggingProvider *v3; // esi
  wil::TraceLoggingProvider *result; // eax

  v3 = `IsolationAwareFindActCtxSectionStringW'::`2'::s_pfn;
  if ( !`IsolationAwareFindActCtxSectionStringW'::`2'::s_pfn )
  {
    result = (wil::TraceLoggingProvider *)IsolationAwarePrivatezltRgCebPnQQeRff("FindActCtxSectionStringW");
    v3 = result;
    if ( !result )
      return result;
    `IsolationAwareFindActCtxSectionStringW'::`2'::s_pfn = result;
  }
  return (wil::TraceLoggingProvider *)((int (__thiscall *)(wil::TraceLoggingProvider *, _DWORD, _DWORD, int, const WCHAR *, int))v3)(
                                        v3,
                                        0,
                                        0,
                                        2,
                                        L"Comctl32.dll",
                                        a3);
}
