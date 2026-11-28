/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1C01BF5A8
 * Callers:
 *     IppStartInspectionModule @ 0x1C012AEFC (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1C012AF94 (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C025E320 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     CancelMibChangeNotify2 @ 0x1C01ADE98 (CancelMibChangeNotify2.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01BEE94 (WfpDestroyNexthopIfMap.c)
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
