/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1C01C0C88
 * Callers:
 *     IppStartInspectionModule @ 0x1C012C9BC (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1C012CA54 (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C025E2C0 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     CancelMibChangeNotify2 @ 0x1C01AF818 (CancelMibChangeNotify2.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01C0574 (WfpDestroyNexthopIfMap.c)
 */

void WfpUnregisterIfAddrChangeCallbacks()
{
  HANDLE v0; // rcx

  if ( gWfpIpv4InterfaceChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpv4InterfaceChangeNotification);
    gWfpIpv4InterfaceChangeNotification = 0LL;
  }
  v0 = gWfpIpAddressChangeNotification;
  if ( gWfpIpAddressChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpAddressChangeNotification);
    gWfpIpAddressChangeNotification = 0LL;
  }
  WfpDestroyNexthopIfMap((__int64)v0);
}
