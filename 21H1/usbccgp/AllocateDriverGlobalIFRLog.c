/*
 * XREFs of AllocateDriverGlobalIFRLog @ 0x1C00289A0
 * Callers:
 *     DriverEntry @ 0x1C002E078 (DriverEntry.c)
 * Callees:
 *     RtlStringCchCopyA @ 0x1C000CCBC (RtlStringCchCopyA.c)
 *     __security_check_cookie @ 0x1C000D1A0 (__security_check_cookie.c)
 */

__int64 AllocateDriverGlobalIFRLog()
{
  size_t v0; // rdx
  __int64 result; // rax
  __int64 v2; // [rsp+20h] [rbp-40h] BYREF
  __int128 v3; // [rsp+28h] [rbp-38h] BYREF
  __int128 v4; // [rsp+38h] [rbp-28h]
  char pszDest[16]; // [rsp+48h] [rbp-18h] BYREF

  v2 = 8LL;
  v3 = 0LL;
  v4 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  imp_WppRecorderConfigure(WPP_GLOBAL_Control, &v2);
  *(_QWORD *)&v4 = 0LL;
  *(_QWORD *)&v3 = 48LL;
  pszDest[0] = 0;
  HIDWORD(v4) = 16;
  BYTE8(v4) = 0;
  *((_QWORD *)&v3 + 1) = 0xC800000200LL;
  RtlStringCchCopyA(pszDest, v0, "DriverGlobal");
  result = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v3, &WPP_MAIN_CB.Dpc.ProcessorHistory);
  if ( (int)result < 0 )
    WPP_MAIN_CB.Dpc.ProcessorHistory = 0LL;
  return result;
}
