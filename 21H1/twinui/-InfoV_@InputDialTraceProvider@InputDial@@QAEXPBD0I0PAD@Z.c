/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QAEXPBD0I0PAD@Z @ 0x100BD1E0
 * Callers:
 *     ??$InfoV@AAPBDAAPBDAAIAAPBDAAPAD@InputDialTraceProvider@InputDial@@SGXAAPBD0AAI0AAPAD@Z @ 0x1013FCE9 (--$InfoV@AAPBDAAPBDAAIAAPBDAAPAD@InputDialTraceProvider@InputDial@@SGXAAPBD0AAI0AAPAD@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 */

void __thiscall InputDial::InputDialTraceProvider::InfoV_(
        InputDial::InputDialTraceProvider *this,
        const char *a2,
        const char *a3,
        unsigned int a4,
        const char *lpMultiByteStr,
        char *a6)
{
  int v6; // esi
  const char *v7; // edx
  unsigned int v8; // ecx
  const char *v9; // edx
  unsigned int v10; // eax
  size_t v11; // [esp-8h] [ebp-14A4h]
  const wchar_t *v12; // [esp+0h] [ebp-149Ch]
  va_list v13; // [esp+4h] [ebp-1498h]
  EVENT_DESCRIPTOR EventDescriptor; // [esp+8h] [ebp-1494h] BYREF
  LPINIT_ONCE v15; // [esp+1Ch] [ebp-1480h] BYREF
  int v16; // [esp+20h] [ebp-147Ch]
  unsigned int v17; // [esp+24h] [ebp-1478h] BYREF
  BOOL fPending; // [esp+28h] [ebp-1474h] BYREF
  LPVOID Context; // [esp+2Ch] [ebp-1470h] BYREF
  _DWORD v20[20]; // [esp+30h] [ebp-146Ch] BYREF
  const WCHAR *v21; // [esp+80h] [ebp-141Ch] BYREF
  wchar_t Buffer[2048]; // [esp+90h] [ebp-140Ch] BYREF
  WCHAR WideCharStr[514]; // [esp+1090h] [ebp-40Ch] BYREF

  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 512) )
  {
    HIDWORD(v11) = a6;
    LODWORD(v11) = WideCharStr;
    __vsnwprintf_s(Buffer, 0xFFFFFFFF00000800uLL, v11, v12, v13);
  }
  else
  {
    Buffer[0] = 0;
  }
  Context = 0;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v15 = &`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper;
    Context = &dword_1043FE5C;
    dword_1043FE5C = (int)&InputDial::InputDialTraceProvider::`vftable';
    dword_1043FE6C = (int)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_2131a9bd205544ca502d898576c9d211_::_lambda_invoker_cdecl_);
    v16 = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(&v15);
  }
  v6 = *((_DWORD *)Context + 1);
  if ( *(_DWORD *)v6 > 4u )
  {
    v17 = a4;
    _tlgCreate1Sz<unsigned short>(&v21, (const WCHAR *)Buffer);
    v7 = a3;
    if ( a3 )
    {
      v8 = strlen(a3) + 1;
    }
    else
    {
      v7 = &byte_10036687;
      v8 = 1;
    }
    v20[16] = v7;
    v9 = a2;
    v20[17] = 0;
    v20[18] = v8;
    v20[19] = 0;
    v20[12] = &v17;
    v20[13] = 0;
    v20[14] = 4;
    v20[15] = 0;
    if ( a2 )
    {
      v10 = strlen(a2) + 1;
    }
    else
    {
      v9 = &byte_10036687;
      v10 = 1;
    }
    v20[10] = v10;
    *(_DWORD *)&EventDescriptor.Level = 4;
    v20[0] = *(_DWORD *)(v6 + 4);
    v20[8] = v9;
    v20[9] = 0;
    v20[11] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v20[1] = 0;
    v20[2] = *(unsigned __int16 *)v20[0];
    v20[3] = 2;
    v20[4] = &byte_1005A2CF;
    v20[5] = 0;
    v20[6] = 45;
    v20[7] = 1;
    v16 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v6 + 24), &EventDescriptor, 0, 0, 6u, (PEVENT_DATA_DESCRIPTOR)v20);
  }
}
