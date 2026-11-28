/*
 * XREFs of WfpRegisterIfAddrChangeCallbacks @ 0x1C025E2C0
 * Callers:
 *     IppStartInspectionModule @ 0x1C012C9BC (IppStartInspectionModule.c)
 * Callees:
 *     NotifyIpInterfaceChange @ 0x1C01AEFFC (NotifyIpInterfaceChange.c)
 *     NetioRegisterAddressChangeNotification @ 0x1C01AF730 (NetioRegisterAddressChangeNotification.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01C0C88 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 WfpRegisterIfAddrChangeCallbacks()
{
  void (__stdcall *v0)(PVOID, PMIB_IPINTERFACE_ROW, MIB_NOTIFICATION_TYPE); // rdx
  ADDRESS_FAMILY v1; // cx
  int v2; // ebx
  void *v3; // r8
  BOOLEAN v4; // r9
  HANDLE *v6; // [rsp+20h] [rbp-18h]

  KeInitializeSpinLock(&gWfpNexthopIfMapLock);
  qword_1C0201A38 = (__int64)&gWfpNexthopIfMap;
  gWfpNexthopIfMap = (__int64)&gWfpNexthopIfMap;
  dword_1C0201A18 = 0;
  v2 = NetioRegisterAddressChangeNotification();
  if ( v2 < 0 )
    goto LABEL_5;
  v2 = NotifyIpInterfaceChange(v1, v0, v3, v4, v6);
  if ( v2 == -1073741637 )
    v2 = 0;
  if ( v2 < 0 )
LABEL_5:
    WfpUnregisterIfAddrChangeCallbacks();
  return (unsigned int)v2;
}
