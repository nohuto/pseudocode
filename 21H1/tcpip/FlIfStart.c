/*
 * XREFs of FlIfStart @ 0x1C01A4340
 * Callers:
 *     <none>
 * Callees:
 *     FlIfpDeregisterNdisIfProvider @ 0x1C01A4570 (FlIfpDeregisterNdisIfProvider.c)
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C01A4728 (FlIfpQueryIsolationInterfaceInfo.c)
 *     FlIfpRegisterNdisIfProvider @ 0x1C01A4800 (FlIfpRegisterNdisIfProvider.c)
 */

NTSTATUS FlIfStart()
{
  NTSTATUS result; // eax
  int IsolationInterfaceInfo; // ebx

  qword_1C02023F0 = (__int64)&qword_1C02023E8;
  qword_1C02023E8 = &qword_1C02023E8;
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
