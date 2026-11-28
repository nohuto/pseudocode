/*
 * XREFs of ??$InfoV@AAPBDAAPBDAAIAAPBDAAPAD@InputDialTraceProvider@InputDial@@SGXAAPBD0AAI0AAPAD@Z @ 0x1013FCE9
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     ?InfoV_@InputDialTraceProvider@InputDial@@QAEXPBD0I0PAD@Z @ 0x100BD1E0 (-InfoV_@InputDialTraceProvider@InputDial@@QAEXPBD0I0PAD@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

void __fastcall InputDial::InputDialTraceProvider::InfoV<char const * &,char const * &,unsigned int &,char const * &,char * &>(
        const char **a1,
        const char **a2,
        unsigned int *a3,
        const char **a4,
        char **a5)
{
  int v7; // ecx
  InputDial::InputDialTraceProvider *v8; // ecx
  unsigned __int64 v9; // [esp-8h] [ebp-28h]
  LPVOID Context; // [esp+10h] [ebp-10h] BYREF
  BOOL fPending; // [esp+14h] [ebp-Ch] BYREF
  LPINIT_ONCE v12; // [esp+18h] [ebp-8h] BYREF
  int v13; // [esp+1Ch] [ebp-4h]

  Context = 0;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v12 = &`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper;
    Context = &dword_1043FE5C;
    dword_1043FE5C = (int)&InputDial::InputDialTraceProvider::`vftable';
    dword_1043FE6C = (int)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_2131a9bd205544ca502d898576c9d211_::_lambda_invoker_cdecl_);
    v13 = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(&v12);
  }
  HIDWORD(v9) = v7;
  LODWORD(v9) = v7;
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context, 0, v9) )
  {
    Context = 0;
    if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v12 = &`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper;
        Context = &dword_1043FE5C;
        dword_1043FE5C = (int)&InputDial::InputDialTraceProvider::`vftable';
        dword_1043FE6C = (int)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_2131a9bd205544ca502d898576c9d211_::_lambda_invoker_cdecl_);
        v13 = 0;
        wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(&v12);
      }
    }
    InputDial::InputDialTraceProvider::InfoV_(v8, *a1, *a2, *a3, *a4, *a5);
  }
}
