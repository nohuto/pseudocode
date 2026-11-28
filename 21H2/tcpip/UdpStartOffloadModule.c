/*
 * XREFs of UdpStartOffloadModule @ 0x1C011AB70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 */

__int64 UdpStartOffloadModule()
{
  int v0; // ebx
  PDEVICE_OBJECT v1; // rcx
  unsigned __int16 v2; // dx

  UdpUsoEpoch = 1;
  UdpIncompatibleUsoCallouts = 0;
  v0 = KfdRegisterUsoIncompatCalloutNotify(UdpIncompatibleUsoCalloutNotify);
  if ( v0 < 0 )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      return (unsigned int)v0;
    }
    v2 = 10;
LABEL_6:
    WPP_SF_d(*((_QWORD *)v1 + 3), v2, (__int64)&WPP_74b90f6895d73d8d2ce111d71d4b9b76_Traceguids, v0);
    return (unsigned int)v0;
  }
  v0 = KfdRegisterUroIncompatCalloutNotify(UdpIncompatibleUroCalloutNotify);
  if ( v0 < 0 )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      return (unsigned int)v0;
    }
    v2 = 11;
    goto LABEL_6;
  }
  UdpStartedModules |= 0x200uLL;
  return 0LL;
}
