/*
 * XREFs of ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14003001C
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B7E0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400091C0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     _tlgKeywordOn @ 0x140037E4C (_tlgKeywordOn.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x140077544 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@@-$_tlgWr.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x140083888 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 */

void __fastcall CleanupAutoLogonCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, char a3)
{
  unsigned int v5; // edi
  int v6; // ecx
  int v7; // r9d
  unsigned __int32 v8; // eax
  NTSTATUS v9; // eax
  __int64 v10; // r9
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  HKEY hKey; // [rsp+40h] [rbp-78h] BYREF
  PVOID PolicyHandle; // [rsp+48h] [rbp-70h] BYREF
  int v16; // [rsp+50h] [rbp-68h] BYREF
  _DWORD v17[3]; // [rsp+54h] [rbp-64h] BYREF
  __int64 v18; // [rsp+60h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-40h] BYREF
  char v21; // [rsp+D8h] [rbp+20h] BYREF

  hKey = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  PolicyHandle = 0LL;
  DestinationString = 0LL;
  v5 = 0;
  *(_DWORD *)(*((_QWORD *)a1 + 2) + 360LL) = 0;
  if ( *((int *)a1 + 13) >= 0 && *((_DWORD *)a1 + 14) == -1073741232 )
  {
    a3 = 1;
    v5 = 1;
    v17[1] = 1;
    *((_DWORD *)a1 + 14) = 0;
  }
  if ( a3 )
  {
    if ( CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)a1)
      && (unsigned int)dword_1400CB788 > 5
      && (unsigned __int8)tlgKeywordOn(&dword_1400CB788, 0x800000000000LL) )
    {
      v16 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
      v21 = v5;
      v17[0] = a2;
      v18 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v6,
        (unsigned int)&unk_1400B2924,
        v7 + 8,
        v7,
        (__int64)&v18,
        (__int64)v17,
        (__int64)&v21,
        (__int64)&v16);
    }
    if ( a2 )
      *(_DWORD *)(*((_QWORD *)a1 + 2) + 360LL) = 1;
    else
      CSession::SetAutoLock(*((_QWORD *)a1 + 2), 1LL, v5);
    v8 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x2001Fu,
           &hKey);
    if ( !v8 )
    {
      RegDeleteValueW(hKey, L"AutoAdminLogon");
      RegDeleteValueW(hKey, L"DefaultUserName");
      RegDeleteValueW(hKey, L"DefaultDomainName");
      RegDeleteValueW(hKey, L"AutoLogonCount");
      v9 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x20u, &PolicyHandle);
      v10 = (unsigned int)v9;
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_34;
        }
        v12 = 38LL;
        v13 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, L"DefaultPassword");
        v11 = LsaStorePrivateData(PolicyHandle, &DestinationString, 0LL);
        if ( (int)(v11 + 0x80000000) < 0 || v11 == -1073741772 )
        {
          RegDeleteValueW(hKey, L"ForceAutoLockOnLogon");
          goto LABEL_34;
        }
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_34;
        }
        v12 = 37LL;
        v10 = v11;
        v13 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      }
      WPP_SF_D(v13, v12, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v10);
      goto LABEL_34;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids, v8);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
LABEL_34:
  RegCloseKey(hKey);
  if ( PolicyHandle )
    LsaClose(PolicyHandle);
}
