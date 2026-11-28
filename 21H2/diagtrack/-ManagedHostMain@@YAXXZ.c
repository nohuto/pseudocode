/*
 * XREFs of ?ManagedHostMain@@YAXXZ @ 0x18015AC18
 * Callers:
 *     RunDll32Main @ 0x18015C620 (RunDll32Main.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800043D4 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@std@@@Z @ 0x1800D28B8 (--0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV-$function@$$A6A_NV-$basic_string_view@_W.c)
 *     wil::scope_exit__lambda_c33727b62d360adf44269ba02ac54ca2___ @ 0x1800EF9A0 (wil--scope_exit__lambda_c33727b62d360adf44269ba02ac54ca2___.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180100A58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___::_lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___ @ 0x18015A1A8 (wil--details--lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___--_lambda_call__lambda_b699.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015A26C (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180177F20 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017C60C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void ManagedHostMain(void)
{
  _QWORD *v0; // rax
  const char *v1; // r9
  LPBYTE lpReserved2; // rbx
  const char *v3; // r9
  int v4; // eax
  char *v5; // [rsp+20h] [rbp-E0h] BYREF
  HANDLE Handles[2]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v7[16]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v8; // [rsp+48h] [rbp-B8h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+50h] [rbp-B0h] BYREF
  char *v10[2]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-30h]
  __int16 v12; // [rsp+E0h] [rbp-20h]
  __m128i v13; // [rsp+F0h] [rbp-10h]
  char v14; // [rsp+100h] [rbp+0h]
  __int64 v15; // [rsp+104h] [rbp+4h]
  __int16 v16; // [rsp+110h] [rbp+10h]
  __m128i v17; // [rsp+120h] [rbp+20h]
  __int16 v18; // [rsp+130h] [rbp+30h]
  __m128i v19; // [rsp+140h] [rbp+40h]
  __int16 v20; // [rsp+150h] [rbp+50h]
  __m128i v21; // [rsp+160h] [rbp+60h]
  __int128 v22; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_18038C1F8, 0LL);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032FA61);
  LODWORD(v5) = 0;
  v0 = _lambda_60aac96b453e8073357e37e589a1ede1_::_lambda_60aac96b453e8073357e37e589a1ede1_(&v8, (__int64)&v5);
  wil::scope_exit__lambda_c33727b62d360adf44269ba02ac54ca2___((__int64)v7, v0);
  GetStartupInfoW(&StartupInfo);
  if ( StartupInfo.cbReserved2 != 40 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x383,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      v1);
    __debugbreak();
  }
  lpReserved2 = StartupInfo.lpReserved2;
  g_stopEvent = (HANDLE)*((_QWORD *)StartupInfo.lpReserved2 + 3);
  qword_180394EA0 = *((_QWORD *)StartupInfo.lpReserved2 + 2);
  qword_180394E98 = (__int64)g_stopEvent;
  v22 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v10[0]) = 0;
  v13 = si128;
  v12 = 0;
  v14 = 0;
  v15 = 0LL;
  v17 = si128;
  v16 = 0;
  v19 = si128;
  v18 = 0;
  v21 = si128;
  v20 = 0;
  LODWORD(v5) = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 5LL, v10);
  Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig(v10);
  if ( (int)v5 >= 0 )
  {
    Handles[0] = g_stopEvent;
    Handles[1] = *((HANDLE *)lpReserved2 + 1);
    if ( WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF) > 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x39D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        v3);
      JUMPOUT(0x18015AE38LL);
    }
    v4 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        928LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v4);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      912LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v5);
  }
  wil::details::lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___::_lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___((__int64)v7);
}
