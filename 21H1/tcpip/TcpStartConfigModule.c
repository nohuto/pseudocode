/*
 * XREFs of TcpStartConfigModule @ 0x1C00FA650
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 *     InetStartNsiProvider @ 0x1C00F4FA8 (InetStartNsiProvider.c)
 *     InetStopNsiProvider @ 0x1C00F50A4 (InetStopNsiProvider.c)
 *     TcpPortPropertyInitialize @ 0x1C00F9848 (TcpPortPropertyInitialize.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C00F994C (TcpPortPropertyResetAllObjects.c)
 *     TcpQueryGlobalObjectSecurity @ 0x1C00F9CCC (TcpQueryGlobalObjectSecurity.c)
 */

__int64 TcpStartConfigModule()
{
  char v0; // di
  char v1; // si
  int started; // ebx

  v0 = 0;
  v1 = 0;
  started = TcpPortPropertyInitialize();
  if ( started < 0 )
  {
LABEL_13:
    if ( qword_1C0209B10 )
    {
      ExFreePoolWithTag(&qword_1C0209B10, 0x4E706354u);
      qword_1C0209B10 = 0LL;
      off_1C01FF478 = &TcpipDefaultSdData;
    }
    if ( v0 )
      TcpPortPropertyResetAllObjects();
    return (unsigned int)started;
  }
  v0 = 1;
  if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    off_1C01FF478 = (_UNKNOWN *)qword_1C0209B10;
  started = InetStartNsiProvider((__int64)&TcpInetTransport, (__int64)&TcpNsiInterfaceDispatch);
  if ( started >= 0 )
  {
    TcpStartedModules |= 0x10uLL;
    v1 = 1;
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41)
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_ffb6782b857b30d2e98d853a5f8b643f_Traceguids,
      started);
  }
  if ( started < 0 )
  {
    if ( v1 )
      InetStopNsiProvider((__int64)&TcpInetTransport);
    goto LABEL_13;
  }
  return (unsigned int)started;
}
