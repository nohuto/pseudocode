/*
 * XREFs of ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14008D0B0
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x14000D1EC (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D520 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140004050 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140029E74 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     UHHeapFree @ 0x140030644 (UHHeapFree.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140030730 (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400311A8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     memcpy_0 @ 0x14004761E (memcpy_0.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14006C598 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14006C8EC (-GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14006CB14 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14006CCC8 (-SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z @ 0x14006CFC4 (-UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x14007EA90 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWrite.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x14009E4EC (WmsgGetSwitchUserLogonInfo.c)
 */

__int64 __fastcall GetSwitchUserCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, struct _CRED_PROV_CREDENTIAL *a2)
{
  char *v4; // rsi
  int v5; // edi
  CMachine *v6; // rcx
  unsigned int SwitchUserLogonInfo; // eax
  unsigned int v8; // ebx
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  unsigned int SizeSwitchUserLogonInfo; // eax
  __int64 v13; // rcx
  __int64 v14; // rdi
  void *v15; // rax
  __int64 v16; // rax
  void *v17; // rdi
  HANDLE v18; // rcx
  __int64 v19; // rax
  void *v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  bool v25[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO *v26; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v28; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v31[7]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v32; // [rsp+E0h] [rbp-20h] BYREF
  HANDLE hObject[2]; // [rsp+F0h] [rbp-10h]
  __int128 v34; // [rsp+100h] [rbp+0h]
  __int128 v35; // [rsp+110h] [rbp+10h]
  __int128 v36; // [rsp+120h] [rbp+20h]
  PSID Sid[2]; // [rsp+130h] [rbp+30h] BYREF
  size_t Size[2]; // [rsp+140h] [rbp+40h] BYREF

  v4 = 0LL;
  v5 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 264LL);
  v27 = 0;
  v26 = 0LL;
  v28 = 0LL;
  memset_0(&v32, 0, 0x70uLL);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)(v5 - 1) > 0xFFFFFFFD )
  {
    if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x1000) != 0 && *((_BYTE *)v6 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v6 + 2), 0x45u, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v5);
    v8 = 87;
    goto LABEL_61;
  }
  SwitchUserLogonInfo = WmsgGetSwitchUserLogonInfo(
                          v5,
                          *(_QWORD *)(*((_QWORD *)a1 + 2) + 256LL),
                          (unsigned int)&v28,
                          (unsigned int)&v27,
                          (__int64)&v26);
  v8 = SwitchUserLogonInfo;
  if ( SwitchUserLogonInfo )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 70;
LABEL_11:
      v11 = SwitchUserLogonInfo;
LABEL_12:
      WPP_SF_D(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v11);
      goto LABEL_61;
    }
    goto LABEL_61;
  }
  if ( !v26 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x47u, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
    }
    v8 = 2;
LABEL_62:
    CGlobalStore::FreeInternalSwitchUserLogonInfo(
      *(HANDLE **)a1,
      (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)(*(_QWORD *)a1 + 136LL));
    goto LABEL_63;
  }
  if ( a2 )
  {
    SizeSwitchUserLogonInfo = CGlobalStore::GetSizeSwitchUserLogonInfo(v26);
    v4 = (char *)WLAlloc(SizeSwitchUserLogonInfo);
    SwitchUserLogonInfo = CGlobalStore::DeserializeSwitchUserLogonInfo(
                            v26,
                            (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v4);
    v8 = SwitchUserLogonInfo;
    if ( SwitchUserLogonInfo )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 73;
        goto LABEL_11;
      }
    }
    else
    {
      v32 = *(_OWORD *)(v4 + 8);
      hObject[0] = v28;
      v28 = 0LL;
      hObject[1] = *((HANDLE *)v4 + 3);
      v34 = *((_OWORD *)v4 + 2);
      v35 = *((_OWORD *)v4 + 3);
      v36 = *((_OWORD *)v4 + 4);
      LODWORD(Sid[0]) = *((_DWORD *)v4 + 20);
      if ( ConvertStringSidToSidW(*((LPCWSTR *)v4 + 13), &Sid[1]) )
      {
        LODWORD(Size[0]) = 0;
        HIDWORD(Size[0]) = *((_DWORD *)v4 + 28);
        Size[1] = (size_t)WLAlloc(HIDWORD(Size[0]));
        memcpy_0((void *)Size[1], *((const void **)v4 + 16), HIDWORD(Size[0]));
        CGlobalStore::UpdateProfileBufferInternalPointers(
          (struct _MSV1_0_INTERACTIVE_PROFILE *)Size[1],
          *((_QWORD *)v4 + 16),
          HIDWORD(Size[0]));
        v13 = *(_QWORD *)a1;
        v31[0] = v32;
        v31[2] = v34;
        v31[1] = *(_OWORD *)hObject;
        v31[4] = v36;
        v31[3] = v35;
        v31[6] = *(_OWORD *)Size;
        v31[5] = *(_OWORD *)Sid;
        SwitchUserLogonInfo = CGlobalStore::SetPostSwitchUserLogonInfo(v13, v31);
        v8 = SwitchUserLogonInfo;
        if ( SwitchUserLogonInfo )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 75;
            goto LABEL_11;
          }
        }
        else
        {
          hObject[0] = 0LL;
          Sid[1] = 0LL;
          Size[1] = 0LL;
          if ( !*((_DWORD *)v4 + 34) )
            goto LABEL_47;
          v8 = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, *((_WORD **)v4 + 18), 1);
          if ( (v8 & 0x1FFF0000) == 0x70000 )
            v8 = (unsigned __int16)v8;
          if ( v8 )
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v10 = 76;
              v11 = v8;
              goto LABEL_12;
            }
          }
          else
          {
LABEL_47:
            v14 = *((_QWORD *)v4 + 20);
            v15 = WLAlloc(*(unsigned int *)(v14 + 8));
            if ( v15 )
            {
              *(_OWORD *)a2 = *(_OWORD *)v14;
              *((_QWORD *)a2 + 2) = v15;
              memcpy_0(v15, *(const void **)(v14 + 16), *(unsigned int *)(v14 + 8));
              v16 = *((_QWORD *)v4 + 20);
              if ( v16 )
              {
                v17 = *(void **)(v16 + 16);
                if ( v17 )
                  memset(v17, 0, *(unsigned int *)(v16 + 8));
              }
              *((_QWORD *)v4 + 20) = 0LL;
              *((_DWORD *)v4 + 38) = 0;
            }
            else
            {
              SwitchUserLogonInfo = GetLastError();
              v8 = SwitchUserLogonInfo;
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v10 = 77;
                goto LABEL_11;
              }
            }
          }
        }
      }
      else
      {
        SwitchUserLogonInfo = GetLastError();
        v8 = SwitchUserLogonInfo;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 74;
          goto LABEL_11;
        }
      }
    }
LABEL_61:
    if ( !v8 )
      goto LABEL_63;
    goto LABEL_62;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
  }
LABEL_63:
  if ( hObject[0] )
    CloseHandle(hObject[0]);
  if ( Sid[1] )
    RtlFreeSid(Sid[1]);
  if ( Size[1] )
    UHHeapFree((LPVOID *)&Size[1]);
  v18 = v28;
  if ( v28 )
    CloseHandle(v28);
  if ( v26 )
  {
    memset(v26, 0, v27);
    MemoryFree(v26);
    v26 = 0LL;
  }
  if ( v4 )
  {
    v19 = *((_QWORD *)v4 + 20);
    if ( v19 )
    {
      v20 = *(void **)(v19 + 16);
      if ( v20 )
        memset(v20, 0, *(unsigned int *)(v19 + 8));
    }
    LocalFree(v4);
  }
  v21 = *((_QWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                      (__int64)v18,
                      _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
        + 1);
  if ( *(_DWORD *)v21 > 5u
    && (*(_QWORD *)(v21 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v21 + 24) & 0x400000000000LL) == *(_QWORD *)(v21 + 24) )
  {
    v30 = 0x1000000LL;
    v29 = v8;
    v25[0] = a2 == 0LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v21,
      byte_1400B3B9D,
      v22,
      v23,
      (__int64)v25,
      (__int64)&v29,
      (__int64)&v30);
  }
  return v8;
}
