/*
 * XREFs of InetStartInspectModule @ 0x1C00F1240
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 *     InetStartInspectionModule @ 0x1C0120BE8 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C01213F8 (InetStopInspectionModule.c)
 *     WfpAleInitialize @ 0x1C012EC04 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012EEB8 (WfpAleUninitialize.c)
 *     EQoSStartModules @ 0x1C025C8A0 (EQoSStartModules.c)
 */

__int64 InetStartInspectModule()
{
  char v0; // si
  char v1; // bp
  char v2; // di
  int started; // ebx
  PDEVICE_OBJECT v4; // rcx
  unsigned __int16 v5; // dx

  v0 = 0;
  v1 = 0;
  v2 = 0;
  started = WfpAleInitialize();
  if ( started < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v5 = 12;
      goto LABEL_17;
    }
  }
  else
  {
    v0 = 1;
    started = InetStartInspectionModule();
    if ( started < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v5 = 11;
        goto LABEL_17;
      }
    }
    else
    {
      v1 = 1;
      started = WfpStartStreamShim(
                  InetInspectInjectSend,
                  InetInspectInjectReceive,
                  InetInspectInjectDisconnect,
                  InetInspectInjectRemoteDisconnect,
                  InetInspectSendComplete,
                  InetInspectReceiveComplete,
                  InetInspectDisconnectComplete,
                  InetInspectReferenceEndpoint,
                  InetInspectDereferenceEndpoint,
                  WfpAleOobAcquireStreamEndpoint,
                  WfpShimIndicateDiscardGeneral);
      if ( started >= 0 )
      {
        v2 = 1;
        goto LABEL_18;
      }
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v5 = 10;
LABEL_17:
        WPP_SF_d(*((_QWORD *)v4 + 3), v5, (__int64)&WPP_159ecf77e0a13895f1604cbfdc39ab62_Traceguids, started);
      }
    }
  }
LABEL_18:
  if ( started < 0 )
  {
    if ( v2 )
      WfpStopStreamShim();
    if ( v1 )
      InetStopInspectionModule();
    if ( v0 )
      WfpAleUninitialize();
  }
  else
  {
    started = EQoSStartModules();
    if ( started >= 0 )
    {
      InetStartedModules |= 1uLL;
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_159ecf77e0a13895f1604cbfdc39ab62_Traceguids,
        started);
    }
  }
  return (unsigned int)started;
}
