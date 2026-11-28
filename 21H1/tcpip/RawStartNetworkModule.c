/*
 * XREFs of RawStartNetworkModule @ 0x1C0120450
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 *     InetStartNlClientTransport @ 0x1C00F52EC (InetStartNlClientTransport.c)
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
    byte_1C02007A8 &= ~4u;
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
        (__int64)&WPP_e20493af3c633dcd77c3ceaa4278e8f4_Traceguids,
        started);
    }
  }
  else
  {
    RawStartedModules |= 8uLL;
  }
  return (unsigned int)started;
}
