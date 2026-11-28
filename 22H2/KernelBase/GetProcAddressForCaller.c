/*
 * XREFs of GetProcAddressForCaller @ 0x180063BA0
 * Callers:
 *     DefineDosDeviceW @ 0x180004190 (DefineDosDeviceW.c)
 *     CreateRemoteThreadEx @ 0x180024DD0 (CreateRemoteThreadEx.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x1800637B0 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x180113CD0 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x180119D88 (TelGetLocalAllowTelemetryRegPath.c)
 *     TelGetNumericPolicy @ 0x180119E64 (TelGetNumericPolicy.c)
 *     TelpReadEnterpriseGovSetting @ 0x18011A1CC (TelpReadEnterpriseGovSetting.c)
 *     BaseSetDnsDomain @ 0x18012CDE4 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x18012CF28 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x18012D4F4 (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180031908 (BasepMapModuleHandle.c)
 */

PVOID __fastcall GetProcAddressForCaller(__int64 DllHandle, const CHAR *a2, PVOID *a3)
{
  int v6; // ebx
  PVOID ImageBaseAddress; // rcx
  ULONG v8; // r8d
  _STRING *p_ProcedureName; // rdx
  NTSTATUS ProcedureAddressForCaller; // eax
  PVOID v11; // rax
  NTSTATUS v13; // ecx
  _STRING ProcedureName; // [rsp+30h] [rbp-18h] BYREF
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned __int64)a2 <= 0xFFFF )
  {
    ImageBaseAddress = BasepMapModuleHandle(DllHandle, 0);
    v6 = 0;
    v8 = (unsigned int)a2;
  }
  else
  {
    RtlInitString(&ProcedureName, a2);
    v6 = 0;
    if ( DllHandle )
    {
      ImageBaseAddress = 0LL;
      if ( (DllHandle & 3) == 0 )
        ImageBaseAddress = (PVOID)DllHandle;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    v8 = 0;
    p_ProcedureName = &ProcedureName;
  }
  ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                ImageBaseAddress,
                                p_ProcedureName,
                                v8,
                                &ProcedureAddress,
                                0,
                                a3);
  if ( ProcedureAddressForCaller < 0 )
  {
    v13 = ProcedureAddressForCaller;
  }
  else
  {
    if ( DllHandle )
    {
      v11 = 0LL;
      if ( (DllHandle & 3) == 0 )
        v11 = (PVOID)DllHandle;
    }
    else
    {
      v11 = NtCurrentPeb()->ImageBaseAddress;
    }
    if ( ProcedureAddress != v11 )
      return ProcedureAddress;
    LOBYTE(v6) = (unsigned __int64)a2 > 0xFFFF;
    v13 = v6 - 1073741512;
  }
  BaseSetLastNTError(v13);
  return 0LL;
}
