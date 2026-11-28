/*
 * XREFs of ?PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z @ 0x100EDF1D
 * Callers:
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IAEX_NPBDPAD@Z @ 0x100EDDCC (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IAEX_NPBDPAD@Z.c)
 *     ?ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x101B5C8D (-ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 *     ?ReportFailure_CaughtExceptionMsg@details@wil@@YGJPAXIPBD110W4FailureType@2@1PAD@Z @ 0x10273A40 (-ReportFailure_CaughtExceptionMsg@details@wil@@YGJPAXIPBD110W4FailureType@2@1PAD@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x100EDFA1 (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 */

void __userpurge wil::details::PrintLoggingMessage(
        unsigned __int16 *a1@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        wil::details *this,
        unsigned __int16 *a4,
        unsigned int a5,
        const char *a6,
        char *a7)
{
  char *v7; // [esp+0h] [ebp-100Ch]
  unsigned __int16 v8[2048]; // [esp+8h] [ebp-1004h] BYREF

  if ( this )
  {
    if ( a4 )
    {
      StringCchPrintfW(v8, 0x800u, L"%hs", this);
      StringCchVPrintfW(v8, (unsigned int)a4, a2, v7);
    }
    else
    {
      StringCchPrintfW(a1, 0x800u, L"%hs", this);
    }
  }
  else
  {
    *a1 = 0;
  }
}
