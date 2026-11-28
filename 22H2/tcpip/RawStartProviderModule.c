/*
 * XREFs of RawStartProviderModule @ 0x1C011DD80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     InetStartTlProviderTransport @ 0x1C00F3C04 (InetStartTlProviderTransport.c)
 */

__int64 __fastcall RawStartProviderModule(__int64 a1, __int64 a2)
{
  NTSTATUS started; // ebx

  started = InetStartTlProviderTransport(
              (__int64)RawInetTransport,
              a2,
              (__int64)&RawTlProviderCharacteristics,
              (__int64)RawTlProviderDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_947b17c1c1d937e2ffabbf42c146c3b7_Traceguids,
        started);
    }
  }
  else
  {
    RawStartedModules |= 0x10uLL;
  }
  return (unsigned int)started;
}
