/*
 * XREFs of ?OnErrorReported@InputDialTraceProvider@InputDial@@UAEX_NABUFailureInfo@wil@@@Z @ 0x1028F490
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x1019AD38 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 */

void __thiscall InputDial::InputDialTraceProvider::OnErrorReported(
        InputDial::InputDialTraceProvider *this,
        bool a2,
        const struct wil::FailureInfo *a3)
{
  _QWORD *v3; // esi
  _DWORD v4[2]; // [esp+8h] [ebp-50h] BYREF
  LPINIT_ONCE v5; // [esp+10h] [ebp-48h] BYREF
  _DWORD *v6; // [esp+14h] [ebp-44h] BYREF
  int v7; // [esp+18h] [ebp-40h] BYREF
  const char *v8; // [esp+1Ch] [ebp-3Ch] BYREF
  int v9; // [esp+20h] [ebp-38h] BYREF
  const char *v10; // [esp+24h] [ebp-34h] BYREF
  int v11; // [esp+28h] [ebp-30h] BYREF
  const WCHAR *v12; // [esp+2Ch] [ebp-2Ch] BYREF
  int v13; // [esp+30h] [ebp-28h] BYREF
  const char *v14; // [esp+34h] [ebp-24h] BYREF
  int v15; // [esp+38h] [ebp-20h] BYREF
  const char *v16; // [esp+3Ch] [ebp-1Ch] BYREF
  const WCHAR *v17; // [esp+40h] [ebp-18h] BYREF
  int v18; // [esp+44h] [ebp-14h] BYREF
  const char *v19; // [esp+48h] [ebp-10h] BYREF
  const WCHAR *v20; // [esp+4Ch] [ebp-Ch] BYREF
  BOOL fPending; // [esp+50h] [ebp-8h] BYREF
  LPVOID Context; // [esp+54h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v5 = &`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper;
    Context = &dword_1043FE5C;
    dword_1043FE5C = (int)&InputDial::InputDialTraceProvider::`vftable';
    dword_1043FE6C = (int)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_2131a9bd205544ca502d898576c9d211_::_lambda_invoker_cdecl_);
    v6 = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(&v5);
  }
  v3 = (_QWORD *)*((_DWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 2u && _tlgKeywordOn(v3, 0x200000000000LL) )
  {
    v4[0] = 0x1000000;
    v4[1] = 0;
    v20 = (const WCHAR *)*((_DWORD *)a3 + 16);
    v19 = (const char *)*((_DWORD *)a3 + 15);
    v18 = *((_DWORD *)a3 + 14);
    v17 = (const WCHAR *)*((_DWORD *)a3 + 13);
    v16 = (const char *)*((_DWORD *)a3 + 12);
    v15 = *((_DWORD *)a3 + 11);
    v14 = (const char *)*((_DWORD *)a3 + 10);
    v13 = *((_DWORD *)a3 + 4);
    v12 = (const WCHAR *)*((_DWORD *)a3 + 3);
    v11 = *(_DWORD *)a3;
    v10 = (const char *)*((_DWORD *)a3 + 17);
    v9 = *((_DWORD *)a3 + 8);
    v8 = (const char *)*((_DWORD *)a3 + 7);
    v7 = *((_DWORD *)a3 + 1);
    v6 = v4;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      (int)v3,
      (unsigned __int8 *)byte_1004D555,
      0,
      (int)a3,
      (int *)&v6,
      (int)&v7,
      &v8,
      (int)&v9,
      &v10,
      (int)&v11,
      &v12,
      (const WCHAR *)&v13,
      &v14,
      (const WCHAR *)&v15,
      &v16,
      &v17,
      (const WCHAR *)&v18,
      &v19,
      &v20);
  }
}
