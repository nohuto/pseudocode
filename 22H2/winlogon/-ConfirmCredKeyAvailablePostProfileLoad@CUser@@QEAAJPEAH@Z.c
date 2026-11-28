/*
 * XREFs of ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x1400465B0
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400119A0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14000AA04 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ??$invoke@P6AJPEAX@ZAEAPEAX@wistd@@YAJ$$QEAP6AJPEAX@ZAEAPEAX@Z @ 0x140030B3C (--$invoke@P6AJPEAX@ZAEAPEAX@wistd@@YAJ$$QEAP6AJPEAX@ZAEAPEAX@Z.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1400467B4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140066B1C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CUser::ConfirmCredKeyAvailablePostProfileLoad(CUser *this, int *a2)
{
  int v4; // eax
  unsigned int v5; // r8d
  CGlobalStore *v7; // rcx
  HANDLE v8; // rbx
  NTSTATUS v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // edi
  int v12; // eax
  NTSTATUS v13; // eax
  unsigned int v14; // r8d
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  PVOID v17; // rax
  int ProtocolReturnBuffer; // [rsp+20h] [rbp-29h]
  int ProtocolReturnBuffera; // [rsp+20h] [rbp-29h]
  HANDLE LsaHandle; // [rsp+40h] [rbp-9h] BYREF
  int v21; // [rsp+48h] [rbp-1h] BYREF
  ULONG AuthenticationPackage; // [rsp+4Ch] [rbp+3h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+50h] [rbp+7h] BYREF
  ULONG ReturnBufferLength; // [rsp+54h] [rbp+Bh] BYREF
  PVOID v25; // [rsp+58h] [rbp+Fh] BYREF
  NTSTATUS (__stdcall *v26)(PVOID); // [rsp+60h] [rbp+17h] BYREF
  _STRING DestinationString; // [rsp+68h] [rbp+1Fh] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a2 = 0;
  v21 = 0;
  v4 = LsaLookupUserAccountType(*((_QWORD *)this + 20), &v21);
  if ( v4 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x1903,
             v5,
             (const char *)(unsigned int)v4,
             ProtocolReturnBuffer);
  if ( v21 != 5 )
  {
    *a2 = 1;
    return 0LL;
  }
  v7 = (CGlobalStore *)*((_QWORD *)this + 8);
  LsaHandle = 0LL;
  CGlobalStore::GetLsaHandle(v7, &LsaHandle);
  DestinationString = 0LL;
  RtlInitString(&DestinationString, "CloudAP");
  v8 = LsaHandle;
  AuthenticationPackage = 0;
  v9 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, &AuthenticationPackage);
  if ( v9 >= 0 )
  {
    v12 = *((_DWORD *)this + 32);
    ReturnBufferLength = 0;
    ProtocolStatus = 0;
    v25 = 0LL;
    ProtocolSubmitBuffer[1] = v12;
    ProtocolSubmitBuffer[2] = *((_DWORD *)this + 33);
    ProtocolSubmitBuffer[0] = 16;
    v13 = LsaCallAuthenticationPackage(
            v8,
            AuthenticationPackage,
            ProtocolSubmitBuffer,
            0xCu,
            &v25,
            &ReturnBufferLength,
            &ProtocolStatus);
    if ( v13 >= 0 )
    {
      v15 = (unsigned int)ProtocolStatus;
      if ( ProtocolStatus >= 0 )
      {
        if ( ReturnBufferLength >= 4 )
        {
          v17 = v25;
          *a2 = *(_DWORD *)v25;
          v11 = 0;
LABEL_16:
          if ( v17 )
          {
            LsaHandle = v17;
            v26 = LsaFreeReturnBuffer;
            wistd::invoke<long (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v26, &LsaHandle);
          }
          goto LABEL_18;
        }
        v11 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1923,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
          (const char *)0x8000FFFFLL,
          ProtocolReturnBuffera);
LABEL_14:
        v17 = v25;
        goto LABEL_16;
      }
      v16 = 6434LL;
    }
    else
    {
      v15 = (unsigned int)v13;
      v16 = 6433LL;
    }
    v11 = wil::details::in1diag3::Return_NtStatus(retaddr, (void *)v16, v14, (const char *)v15, ProtocolReturnBuffera);
    goto LABEL_14;
  }
  v11 = wil::details::in1diag3::Return_NtStatus(
          retaddr,
          (void *)0x1912,
          v10,
          (const char *)(unsigned int)v9,
          ProtocolReturnBuffer);
LABEL_18:
  if ( v8 )
  {
    LsaHandle = LsaDeregisterLogonProcess;
    v26 = (NTSTATUS (__stdcall *)(PVOID))v8;
    wistd::invoke<long (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&LsaHandle, &v26);
  }
  return v11;
}
