/*
 * XREFs of Fl6tStart @ 0x1C01A8070
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CDBC (FlpDereferenceDriver.c)
 *     FlpInitializeProviderState @ 0x1C019CE98 (FlpInitializeProviderState.c)
 *     FlEtInitializeCallouts @ 0x1C01A8AE0 (FlEtInitializeCallouts.c)
 *     FlEtUninitializeCallouts @ 0x1C01A8BDC (FlEtUninitializeCallouts.c)
 */

__int64 Fl6tStart()
{
  __int64 result; // rax
  NTSTATUS v1; // ebx
  PSID Sid; // r14
  SIZE_T v3; // rsi
  ACL *PoolWithTag; // rax
  ACL *v5; // rbx
  NTSTATUS Acl; // edi
  ACL *v7; // rcx
  NTSTATUS v8; // eax
  _OWORD SecurityDescriptor[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+58h] [rbp+7h]
  _QWORD v11[2]; // [rsp+60h] [rbp+Fh] BYREF
  int v12; // [rsp+70h] [rbp+1Fh]
  __int64 v13; // [rsp+74h] [rbp+23h]
  int v14; // [rsp+7Ch] [rbp+2Bh]
  _OWORD *v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+88h] [rbp+37h]
  int v17; // [rsp+8Ch] [rbp+3Bh]

  v11[0] = 0LL;
  v13 = 0LL;
  v14 = 0;
  v17 = 0;
  FlTeredoInterface = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v10 = 0LL;
  result = FlpInitializeProviderState((__int64)&Fl6tpProviderState);
  if ( (int)result >= 0 )
  {
    Fl6tpDlAddressBlockPool = FsbCreatePool(64LL, 0LL, 1144417350LL, 0LL);
    if ( !Fl6tpDlAddressBlockPool )
      return 3221225626LL;
    _InterlockedExchange(&Fl6tIpIdentifier, 0);
    result = FlEtInitializeCallouts();
    if ( (int)result >= 0 )
    {
      v1 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( v1 < 0 )
      {
LABEL_17:
        FlEtUninitializeCallouts();
        return (unsigned int)v1;
      }
      Sid = SeExports->SeWorldSid;
      v3 = RtlLengthSid(Sid) + 16;
      PoolWithTag = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)512, v3, 0x676E6C46u);
      v5 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v1 = -1073741670;
        goto LABEL_17;
      }
      Acl = RtlCreateAcl(PoolWithTag, v3, 2u);
      v7 = v5;
      if ( Acl < 0 )
        goto LABEL_9;
      Acl = RtlAddAccessAllowedAceEx(v5, 2u, 3u, 0x2001Fu, Sid);
      if ( Acl < 0 || (Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v5, 0), Acl < 0) )
      {
        v7 = v5;
LABEL_9:
        ExFreePoolWithTag(v7, 0x676E6C46u);
LABEL_10:
        v1 = Acl;
        goto LABEL_17;
      }
      v12 = 0;
      v11[1] = &NPI_MS_FL6T_MODULEID;
      v16 = v3;
      v15 = SecurityDescriptor;
      Acl = NsiSetObjectSecurity(v11);
      ExFreePoolWithTag(v5, 0x676E6C46u);
      if ( Acl )
        goto LABEL_10;
      v8 = NmrRegisterProvider(&stru_1C01FE728, &stru_1C01FE728, &qword_1C01FE770);
      if ( v8 < 0 )
      {
        v1 = v8;
        goto LABEL_17;
      }
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C01FE518, &stru_1C01FE518, &qword_1C01FE560);
      if ( v1 < 0 )
      {
        FlEtUninitializeCallouts();
        NmrDeregisterProvider(qword_1C01FE770);
        NmrWaitForProviderDeregisterComplete(qword_1C01FE770);
        FlpDereferenceDriver();
        qword_1C01FE770 = 0LL;
        return (unsigned int)v1;
      }
      _InterlockedIncrement(&FlpReferenceCount);
      FlStartedModules |= 4uLL;
      return 0LL;
    }
  }
  return result;
}
