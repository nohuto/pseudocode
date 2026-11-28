/*
 * XREFs of AllocateGlobalRecorderLog @ 0x1C0038324
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0037C60 (HidRegisterMinidriver.c)
 * Callees:
 *     RtlStringCchCopyA @ 0x1C000F2AC (RtlStringCchCopyA.c)
 *     __security_check_cookie @ 0x1C0010090 (__security_check_cookie.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C0016ED4 (TraceLoggingWppRecorderFailed.c)
 */

void AllocateGlobalRecorderLog()
{
  size_t v0; // rdx
  __int64 v1; // [rsp+20h] [rbp-40h] BYREF
  __int128 v2; // [rsp+28h] [rbp-38h] BYREF
  __int128 v3; // [rsp+38h] [rbp-28h]
  char pszDest[16]; // [rsp+48h] [rbp-18h] BYREF

  v1 = 8LL;
  v2 = 0LL;
  v3 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  imp_WppRecorderConfigure(WPP_GLOBAL_Control, &v1);
  *(_QWORD *)&v3 = 0LL;
  *(_QWORD *)&v2 = 48LL;
  pszDest[0] = 0;
  HIDWORD(v3) = 16;
  BYTE8(v3) = 0;
  *((_QWORD *)&v2 + 1) = 0xC800000200LL;
  RtlStringCchCopyA(pszDest, v0, "DriverGlobal");
  if ( (int)imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v2, &WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) < 0 )
  {
    TraceLoggingWppRecorderFailed();
    WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = 0LL;
  }
}
