/*
 * XREFs of ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14000AF14
 * Callers:
 *     ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400049D0 (-TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x1400092E0 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140009730 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14000B14C (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140030A40 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x140047134 (-ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z.c)
 *     ?GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14006DC40 (-GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x14007282C (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007D840 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     EnablePrivilege @ 0x140009668 (EnablePrivilege.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

__int64 __fastcall CGlobalStore::GetLsaHandle(CGlobalStore *this, void **a2)
{
  ULONG v4; // ebx
  _RTL_CRITICAL_SECTION *v5; // r14
  int v6; // edx
  __int64 v7; // rcx
  HANDLE *v8; // rsi
  NTSTATUS v9; // eax
  int v10; // eax
  ULONG v11; // eax
  CMachine *v12; // rcx
  __int64 v13; // rdx
  _STRING DestinationString; // [rsp+28h] [rbp-40h] BYREF
  ULONG SecurityMode; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v8 = (HANDLE *)((char *)this + 64);
  if ( !*((_QWORD *)this + 8) )
  {
    v9 = EnablePrivilege(v7, v6);
    if ( v9 < 0 )
    {
      v11 = RtlNtStatusToDosError(v9);
      v4 = v11;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 10LL;
        goto LABEL_10;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_cbf4ac2199cf305d1104a9f953a848b8_Traceguids);
      }
      RtlInitString(&DestinationString, "Winlogon");
      v10 = LsaRegisterLogonProcess(&DestinationString, v8, &SecurityMode);
      if ( v10 < 0 )
      {
        v11 = RtlNtStatusToDosError(v10);
        v4 = v11;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v13 = 12LL;
LABEL_10:
          WPP_SF_D(*((_QWORD *)v12 + 2), v13, &WPP_cbf4ac2199cf305d1104a9f953a848b8_Traceguids, v11);
        }
      }
    }
  }
  if ( !v4 )
    *a2 = *v8;
  RtlLeaveCriticalSection(v5);
  return v4;
}
