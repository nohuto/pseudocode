/*
 * XREFs of _IsolationAwarePrivatezltRgCebPnQQeRff@12 @ 0x103C3051
 * Callers:
 *     _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4 @ 0x103C2BD1 (_CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4.c)
 *     _IsolationAwareActivateActCtx@8 @ 0x103C2C74 (_IsolationAwareActivateActCtx@8.c)
 *     _IsolationAwareCreateActCtxW@4 @ 0x103C2CB7 (_IsolationAwareCreateActCtxW@4.c)
 *     _IsolationAwareDeactivateActCtx@8 @ 0x103C2DBA (_IsolationAwareDeactivateActCtx@8.c)
 *     _IsolationAwareFindActCtxSectionStringW@20 @ 0x103C2DFA (_IsolationAwareFindActCtxSectionStringW@20.c)
 *     _IsolationAwareQueryActCtxW@28 @ 0x103C30CC (_IsolationAwareQueryActCtxW@28.c)
 *     _WinbaseIsolationAwarePrivatetRgzlnPgpgk@0 @ 0x103C3120 (_WinbaseIsolationAwarePrivatetRgzlnPgpgk@0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

FARPROC __fastcall IsolationAwarePrivatezltRgCebPnQQeRff(_DWORD *a1, HMODULE *a2, LPCSTR lpProcName)
{
  int v4; // edi
  HMODULE v5; // eax

  v4 = 0;
  v5 = *a2;
  if ( *a2 )
    return GetProcAddress(v5, lpProcName);
  v5 = (HMODULE)((int (__thiscall *)(_DWORD, _DWORD))*a1)(*a1, a1[1]);
  if ( v5 )
  {
    *a2 = v5;
    return GetProcAddress(v5, lpProcName);
  }
  return (FARPROC)v4;
}
