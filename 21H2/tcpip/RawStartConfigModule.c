/*
 * XREFs of RawStartConfigModule @ 0x1C0120070
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     InetStartNsiProvider @ 0x1C00F4F58 (InetStartNsiProvider.c)
 */

__int64 RawStartConfigModule()
{
  int started; // ebx

  started = InetStartNsiProvider((__int64)RawInetTransport, (__int64)&RawNsiInterfaceDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_b14e038b28b435e0c9e9adb082738f5a_Traceguids,
        started);
    }
  }
  else
  {
    RawStartedModules |= 0x20uLL;
  }
  return (unsigned int)started;
}
