/*
 * XREFs of ?PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z @ 0x69A6EE35
 * Callers:
 *     ?ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x69A6F4D6 (-ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x69906EBD (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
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
      StringCchPrintfW((va_list)a4, v8, 2048, L"%hs", this);
      StringCchVPrintfW(v8, (unsigned int)a4, a2, v7);
    }
    else
    {
      StringCchPrintfW(0, a1, 2048, L"%hs", this);
    }
  }
  else
  {
    *a1 = 0;
  }
}
