/*
 * XREFs of TcpStartProviderModule @ 0x1C010AB20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     InetStartTlProviderTransport @ 0x1C00F3C04 (InetStartTlProviderTransport.c)
 */

__int64 __fastcall TcpStartProviderModule(__int64 a1, __int64 a2)
{
  NTSTATUS started; // ebx

  started = InetStartTlProviderTransport(
              (__int64)&TcpInetTransport,
              a2,
              (__int64)&TcpTlProviderCharacteristics,
              (__int64)TcpTlProviderDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_11ecd30dacea31bf563e2ae292827088_Traceguids,
        started);
    }
  }
  else
  {
    TcpStartedModules |= 0x80uLL;
  }
  return (unsigned int)started;
}
