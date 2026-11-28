/*
 * XREFs of FlIfStart @ 0x1C01A29C0
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01A2BF0 (FlIfpDeregisterNdisIfProvider.c)
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C01A2DA8 (FlIfpQueryIsolationInterfaceInfo.c)
 *     FlIfpRegisterNdisIfProvider @ 0x1C01A2E80 (FlIfpRegisterNdisIfProvider.c)
 */

NTSTATUS FlIfStart()
{
  NTSTATUS result; // eax
  int IsolationInterfaceInfo; // ebx

  qword_1C0202570 = (__int64)&qword_1C0202568;
  qword_1C0202568 = &qword_1C0202568;
  result = ExInitializeResourceLite(&Resource);
  if ( result >= 0 )
  {
    IsolationInterfaceInfo = FlIfpRegisterNdisIfProvider(&FlIsolationState);
    if ( IsolationInterfaceInfo < 0 )
    {
LABEL_3:
      ExDeleteResourceLite(&Resource);
      return IsolationInterfaceInfo;
    }
    IsolationInterfaceInfo = FlIfpQueryIsolationInterfaceInfo();
    if ( IsolationInterfaceInfo < 0 )
    {
      FlIfpDeregisterNdisIfProvider(&FlIsolationState);
      goto LABEL_3;
    }
    FlStartedModules |= 0x200uLL;
    return 0;
  }
  return result;
}
