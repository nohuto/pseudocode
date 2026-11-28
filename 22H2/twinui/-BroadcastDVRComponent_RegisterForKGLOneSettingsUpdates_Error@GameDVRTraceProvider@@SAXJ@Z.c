/*
 * XREFs of ?BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SAXJ@Z @ 0x18017B364
 * Callers:
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x18007244C (-RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18002F790 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180030210 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x180030368 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003041C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18003AD2C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error(int a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  int v5; // [rsp+30h] [rbp-D0h]
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v8; // [rsp+850h] [rbp+750h] BYREF
  unsigned __int64 v9; // [rsp+858h] [rbp+758h] BYREF
  _BYTE v10[32]; // [rsp+860h] [rbp+760h] BYREF
  int *v11; // [rsp+880h] [rbp+780h]
  int v12; // [rsp+888h] [rbp+788h]
  int v13; // [rsp+88Ch] [rbp+78Ch]

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error");
  v5 = a1;
  StringCchPrintfExW(v8, v9, &v8, &v9, 0, (wchar_t *)L"hr=0x%08X ", v5);
  GameDVR_OutputDebug::OutputString(OutputString);
  v3 = (_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(
                   v2,
                   _lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
  {
    if ( tlgKeywordOn((__int64)v3, 0x400000000000LL) )
    {
      v13 = 0;
      v11 = &v6;
      v6 = a1;
      v12 = 4;
      tlgWriteTransfer_EventWriteTransfer(
        v4,
        (unsigned __int8 *)dword_1804DF295,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
}
