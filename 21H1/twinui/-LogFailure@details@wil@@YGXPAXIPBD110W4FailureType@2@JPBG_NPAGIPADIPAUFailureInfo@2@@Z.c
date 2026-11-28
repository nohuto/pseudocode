/*
 * XREFs of ?LogFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBG_NPAGIPADIPAUFailureInfo@2@@Z @ 0x100B901F
 * Callers:
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x100B8F7B (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 * Callees:
 *     ?RecordLog@details@wil@@YGHJ@Z @ 0x100AE57F (-RecordLog@details@wil@@YGHJ@Z.c)
 *     ?RecordReturn@details@wil@@YGHJ@Z @ 0x100B8F68 (-RecordReturn@details@wil@@YGHJ@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RecordFailFast@details@wil@@YGHJ@Z @ 0x100D0BC0 (-RecordFailFast@details@wil@@YGHJ@Z.c)
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x100E4774 (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 *     ?GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z @ 0x1019B8A7 (-GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z.c)
 *     ?RecordException@details@wil@@YGHJ@Z @ 0x1019BDB5 (-RecordException@details@wil@@YGHJ@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ @ 0x1019C5A6 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ.c)
 */

void __fastcall wil::details::LogFailure(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        wil::details *a8,
        _WORD *a9,
        int a10,
        LPCWSTR lpOutputString,
        int a12,
        _BYTE *a13,
        int a14,
        wil *a15)
{
  int v15; // edi
  int v16; // eax
  _WORD *v17; // eax
  const char *v18; // eax
  wil::TraceLoggingProvider *v19; // edi
  BOOL v20; // eax
  wil::details *v21; // [esp+0h] [ebp-18h]
  unsigned int v22; // [esp+4h] [ebp-14h]
  const struct wil::FailureInfo *v23; // [esp+8h] [ebp-10h]
  int v26; // [esp+14h] [ebp-4h]

  v15 = (int)a8;
  *lpOutputString = 0;
  *a13 = 0;
  v26 = 0;
  switch ( a7 )
  {
    case 0:
      v16 = wil::details::RecordException(v21, v22);
      goto LABEL_11;
    case 1:
      v16 = wil::details::RecordReturn(a8);
      goto LABEL_11;
    case 2:
      if ( (int)a8 >= 0 )
      {
        v15 = -2147024228;
        wil::details::ReportFailure_Hr(a1, a2, a3, a4, a5, a6, 2, -2147024228);
      }
      v16 = wil::details::RecordLog((void *)v15);
      goto LABEL_11;
    case 3:
      v16 = wil::details::RecordFailFast(a8, (int)v21);
LABEL_11:
      v26 = v16;
      break;
  }
  *(_DWORD *)a15 = a7;
  *((_DWORD *)a15 + 1) = v15;
  *((_DWORD *)a15 + 2) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v17 = a9;
  if ( !a9 || !*a9 )
    v17 = 0;
  *((_DWORD *)a15 + 3) = v17;
  *((_DWORD *)a15 + 4) = GetCurrentThreadId();
  *((_DWORD *)a15 + 7) = a3;
  *((_DWORD *)a15 + 8) = a2;
  *((_DWORD *)a15 + 9) = v26;
  *((_DWORD *)a15 + 5) = a5;
  *((_DWORD *)a15 + 6) = a4;
  *((_DWORD *)a15 + 18) = a6;
  *((_DWORD *)a15 + 19) = a1;
  v18 = 0;
  *((_DWORD *)a15 + 10) = 0;
  memset((char *)a15 + 44, 0, 0x18u);
  if ( wil::details::g_pfnGetModuleName )
    v18 = ((const char *(__stdcall *)())wil::details::g_pfnGetModuleName)();
  v19 = wil::details::g_pfnGetContextAndNotifyFailure;
  *((_DWORD *)a15 + 17) = v18;
  if ( v19 )
    ((void (__thiscall *)(wil::TraceLoggingProvider *, wil *, _BYTE *, int))v19)(v19, a15, a13, 1024);
  if ( wil::details::g_pfnLoggingCallback )
    ((void (__stdcall *)(const struct wil::FailureInfo *))wil::details::g_pfnLoggingCallback)(a15);
  if ( wil::details::g_pfnOriginateCallback )
    ((void (__stdcall *)(const struct wil::FailureInfo *))wil::details::g_pfnOriginateCallback)(a15);
  if ( *((int *)a15 + 1) >= 0 )
  {
    if ( a7 != 3 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v21);
    *((_DWORD *)a15 + 1) = -2147418113;
  }
  if ( wil::g_fIsDebuggerPresent )
    goto LABEL_35;
  if ( wil::g_pfnIsDebuggerPresent )
  {
    v20 = ((bool (__stdcall *)())wil::g_pfnIsDebuggerPresent)();
  }
  else
  {
    if ( IsDebuggerPresent() )
      goto LABEL_35;
    v20 = 0;
  }
  if ( !v20 )
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
      ((void (__thiscall *)(wil::TraceLoggingProvider *, wil *, _DWORD, _DWORD))g_pfnResultLoggingCallback)(
        g_pfnResultLoggingCallback,
        a15,
        0,
        0);
    goto LABEL_41;
  }
LABEL_35:
  if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
    ((void (__thiscall *)(wil::TraceLoggingProvider *, wil *, LPCWSTR, int))g_pfnResultLoggingCallback)(
      g_pfnResultLoggingCallback,
      a15,
      lpOutputString,
      2048);
  if ( !*lpOutputString )
    wil::GetFailureLogString(a15, (unsigned __int16 *)v21, v22, v23);
  OutputDebugStringW(lpOutputString);
LABEL_41:
  if ( wil::g_fBreakOnFailure )
  {
    if ( wil::details::g_pfnDebugBreak )
      ((void (__stdcall *)())wil::details::g_pfnDebugBreak)();
  }
}
