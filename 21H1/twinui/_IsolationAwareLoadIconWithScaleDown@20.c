/*
 * XREFs of _IsolationAwareLoadIconWithScaleDown@20 @ 0x103C2E47
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z @ 0x103C24FF (-ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 *     _CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4 @ 0x103C2BD1 (_CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY@4.c)
 *     _IsolationAwareDeactivateActCtx@8 @ 0x103C2DBA (_IsolationAwareDeactivateActCtx@8.c)
 *     _IsolationAwareLoadIconWithScaleDown@20 @ 0x103C2E47 (_IsolationAwareLoadIconWithScaleDown@20.c)
 *     _IsolationAwarePrivatenPgViNgRzlnPgpgk@4 @ 0x103C2FD5 (_IsolationAwarePrivatenPgViNgRzlnPgpgk@4.c)
 */

signed int __fastcall IsolationAwareLoadIconWithScaleDown(int a1, int a2, int a3, int a4, int a5)
{
  wil::TraceLoggingProvider *v7; // esi
  signed int result; // eax
  bool v9; // cc
  wil::TraceLoggingProvider *v10; // eax
  int v11; // ecx
  signed int LastError; // esi
  bool v13; // cc
  int v14; // [esp+14h] [ebp-20h] BYREF
  signed int v15; // [esp+18h] [ebp-1Ch]
  CPPEH_RECORD ms_exc; // [esp+1Ch] [ebp-18h]

  v15 = 0;
  v7 = `IsolationAwareLoadIconWithScaleDown'::`2'::s_pfn;
  v14 = 0;
  if ( !IsolationAwarePrivateT_SAbnPgpgk
    && !IsolationAwarePrivateT_SqbjaYRiRY
    && !IsolationAwarePrivatenPgViNgRzlnPgpgk(&v14) )
  {
    result = GetLastError();
    v9 = result <= 0;
    if ( !result )
    {
      result = 1359;
      v9 = 0;
    }
    if ( !v9 )
      return (unsigned __int16)result | 0x80070000;
    return result;
  }
  ms_exc.registration.TryLevel = 0;
  if ( !v7 )
  {
    v10 = (wil::TraceLoggingProvider *)CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY();
    v7 = v10;
    if ( !v10 )
    {
      LastError = GetLastError();
      v13 = LastError <= 0;
      if ( !LastError )
      {
        LastError = 1359;
        v13 = 0;
      }
      if ( !v13 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_16;
    }
    `IsolationAwareLoadIconWithScaleDown'::`2'::s_pfn = v10;
  }
  LastError = ((int (__thiscall *)(wil::TraceLoggingProvider *, int, int, int, int, int))v7)(v7, a1, a2, a3, a4, a5);
LABEL_16:
  v15 = LastError;
  ms_exc.registration.TryLevel = -2;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
    IsolationAwareDeactivateActCtx(v11, v14);
  return LastError;
}
