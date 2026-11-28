/*
 * XREFs of RawStartNetworkModule @ 0x1C011E9A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     InetStartNlClientTransport @ 0x1C00F3B7C (InetStartNlClientTransport.c)
 */

__int64 RawStartNetworkModule()
{
  ULONGLONG v0; // rax
  NTSTATUS started; // ebx
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-138h] BYREF

  memset(&VersionInfo, 0, sizeof(VersionInfo));
  VersionInfo.dwOSVersionInfoSize = 156;
  VersionInfo.wProductType = 1;
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v0) == -1073741735 )
    byte_1C020088E &= ~4u;
  started = InetStartNlClientTransport((char *)RawInetTransport, 192, (__int64)&RawNlClientDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_c513d0c365f43e4566d1338db6585f4b_Traceguids,
        started);
    }
  }
  else
  {
    RawStartedModules |= 8uLL;
  }
  return (unsigned int)started;
}
