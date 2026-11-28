/*
 * XREFs of AllocateDeviceRecorderLog @ 0x1C0034760
 * Callers:
 *     HidpAddDevice @ 0x1C00339F0 (HidpAddDevice.c)
 * Callees:
 *     WStrLen @ 0x1C00037C0 (WStrLen.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A630 (WPP_RECORDER_SF_qd.c)
 *     RtlStringCchPrintfA @ 0x1C000D5A0 (RtlStringCchPrintfA.c)
 *     __security_check_cookie @ 0x1C0010080 (__security_check_cookie.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C0016B34 (TraceLoggingWppRecorderFailed.c)
 */

void __fastcall AllocateDeviceRecorderLog(_QWORD *a1)
{
  unsigned int v2; // eax
  int v3; // eax
  unsigned int v4; // eax
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h]
  __int64 v12; // [rsp+50h] [rbp-30h]
  __int64 v13; // [rsp+58h] [rbp-28h]
  char pszDest[16]; // [rsp+60h] [rbp-20h] BYREF

  v10 = 48LL;
  *(_OWORD *)pszDest = 0LL;
  pszDest[0] = 0;
  v12 = 0LL;
  v13 = 0x1000000000LL;
  v11 = 0x33300001000LL;
  v2 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws", a1[37] + 2LL * v2);
  v3 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v10, a1 + 88);
  if ( v3 < 0 )
  {
    a1[88] = WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        2,
        2,
        29,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        a1[4],
        v3);
    TraceLoggingWppRecorderFailed();
  }
  v10 = 48LL;
  pszDest[0] = 0;
  HIDWORD(v13) = 16;
  v12 = 0LL;
  LOBYTE(v13) = 0;
  v11 = 0x33300001000LL;
  v4 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws(DI)", a1[37] + 2LL * v4);
  v5 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v10, a1 + 89);
  if ( v5 < 0 )
  {
    v6 = a1[88];
    a1[89] = v6;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(v6, 2, 2, 30, (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids, a1[4], v5);
    TraceLoggingWppRecorderFailed();
  }
  v10 = 48LL;
  pszDest[0] = 0;
  HIDWORD(v13) = 16;
  v12 = 0LL;
  LOBYTE(v13) = 0;
  v11 = 0x33300001000LL;
  v7 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%ws(IR)", a1[37] + 2LL * v7);
  v8 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v10, a1 + 90);
  if ( v8 < 0 )
  {
    v9 = a1[88];
    a1[90] = v9;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(v9, 2, 2, 31, (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids, a1[4], v8);
    TraceLoggingWppRecorderFailed();
  }
}
