/*
 * XREFs of ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x14000ECF0
 * Callers:
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140002EC0 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000B514 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14000F000 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140068E3C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 *     WPP_SF_s @ 0x1400773DC (WPP_SF_s_ea_1400773DC.c)
 */

_BOOL8 __fastcall CUser::IsGoodbyeAllowed(CUser *this)
{
  bool v2; // bl
  char v3; // si
  char v4; // r13
  LSTATUS v5; // r12d
  HKEY *v6; // rdi
  HKEY v7; // rsi
  HKEY v8; // r15
  LSTATUS v9; // r13d
  HKEY *v10; // rsi
  HKEY v11; // r15
  HKEY v12; // r12
  CMachine *v13; // rcx
  DWORD LastError; // ebx
  unsigned __int32 v16; // eax
  const char *v17; // r9
  DWORD v18; // ebx
  unsigned __int32 v19; // eax
  const char *v20; // r9
  const char *v21; // r9
  PHKEY phkResult; // [rsp+28h] [rbp-E0h]
  PHKEY phkResulta; // [rsp+28h] [rbp-E0h]
  char v24; // [rsp+38h] [rbp-D0h] BYREF
  char v25; // [rsp+39h] [rbp-CFh] BYREF
  bool v26; // [rsp+3Ah] [rbp-CEh] BYREF
  BYTE v27[4]; // [rsp+3Ch] [rbp-CCh] BYREF
  BYTE Data[4]; // [rsp+40h] [rbp-C8h] BYREF
  DWORD lpcbData; // [rsp+44h] [rbp-C4h] BYREF
  DWORD v30[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY v31; // [rsp+50h] [rbp-B8h] BYREF
  HKEY *v32; // [rsp+58h] [rbp-B0h]
  HKEY v33; // [rsp+60h] [rbp-A8h] BYREF
  int v34; // [rsp+68h] [rbp-A0h]
  DWORD cbData[2]; // [rsp+70h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  DWORD Type; // [rsp+80h] [rbp-88h] BYREF
  __int64 v38; // [rsp+88h] [rbp-80h] BYREF
  char v39[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  bool *v42; // [rsp+C8h] [rbp-40h]
  __int64 v43; // [rsp+D0h] [rbp-38h]
  char *v44; // [rsp+D8h] [rbp-30h]
  __int64 v45; // [rsp+E0h] [rbp-28h]
  char *v46; // [rsp+E8h] [rbp-20h]
  __int64 v47; // [rsp+F0h] [rbp-18h]

  v31 = 0LL;
  lpcbData = 0;
  v30[0] = 0;
  *(_DWORD *)v27 = 0;
  v2 = 0;
  *(_DWORD *)Data = 0;
  v3 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x20019u,
          &hKey) )
  {
    cbData[0] = 4;
    RegQueryValueExW(hKey, L"DisableLockWorkstation", 0LL, &Type, Data, cbData);
    RegCloseKey(hKey);
  }
  if ( *(_DWORD *)Data
    || (CUser::RegQueryDWORD(
          this,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          L"DisableLockWorkstation",
          0,
          (unsigned int *)Data),
        *(_DWORD *)Data)
    || *(_DWORD *)(*((_QWORD *)this + 9) + 148LL) == 3 )
  {
    v4 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 224LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
  }
  else
  {
    v32 = &v31;
    v33 = 0LL;
    LOBYTE(v34) = 1;
    v4 = 0;
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Policies\\Microsoft\\PassportForWork\\DynamicLock",
           0,
           0x20019u,
           &v33);
    if ( (_BYTE)v34 )
    {
      v6 = v32;
      v7 = v33;
      v8 = *v32;
      if ( *v32 )
      {
        LastError = GetLastError();
        RegCloseKey(v8);
        SetLastError(LastError);
      }
      *v6 = v7;
    }
    if ( !v5 )
    {
      lpcbData = 4;
      v16 = RegQueryValueExW(v31, L"DynamicLock", 0LL, v30, v27, &lpcbData);
      if ( !v16 && v30[0] == 4 )
      {
        v3 = 1;
        v2 = *(_DWORD *)v27 != 0;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v17 = "Enabled";
          if ( !*(_DWORD *)v27 )
            v17 = "Disabled";
          WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 225LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, v17);
        }
        goto LABEL_22;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(phkResult) = v30[0];
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          226LL,
          &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids,
          v16,
          phkResult);
      }
    }
    v33 = 0LL;
    v32 = &v31;
    LOBYTE(v34) = 1;
    v9 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Policies\\PassportForWork\\DynamicLock",
           0,
           0x20019u,
           &v33);
    if ( (_BYTE)v34 )
    {
      v10 = v32;
      v11 = v33;
      v12 = *v32;
      if ( *v32 )
      {
        v18 = GetLastError();
        RegCloseKey(v12);
        SetLastError(v18);
      }
      *v10 = v11;
    }
    if ( v9 )
      goto LABEL_16;
    lpcbData = 4;
    v19 = RegQueryValueExW(v31, L"DynamicLock", 0LL, v30, v27, &lpcbData);
    if ( v19 || v30[0] != 4 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
      {
LABEL_19:
        CUser::RegQueryDWORD(
          this,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          L"EnableGoodbye",
          *(unsigned int *)v27,
          (unsigned int *)v27);
        v2 = *(_DWORD *)v27 != 0;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v21 = "Enabled";
          if ( !*(_DWORD *)v27 )
            v21 = "Disabled";
          WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 230LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, v21);
        }
        v4 = 0;
        v3 = 0;
        goto LABEL_22;
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_17:
        if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v13 + 2), 229LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
        goto LABEL_19;
      }
      LODWORD(phkResulta) = v30[0];
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        228LL,
        &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids,
        v19,
        phkResulta);
LABEL_16:
      v13 = WPP_GLOBAL_Control;
      goto LABEL_17;
    }
    v3 = 1;
    v2 = *(_DWORD *)v27 != 0;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v20 = "Enabled";
      if ( !*(_DWORD *)v27 )
        v20 = "Disabled";
      WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 227LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, v20);
    }
    v4 = 0;
  }
LABEL_22:
  if ( Block
    && (unsigned int)dword_1400CC788 > 4
    && (qword_1400CC798 & 0x400000000000LL) != 0
    && (qword_1400CC7A0 & 0x400000000000LL) == qword_1400CC7A0 )
  {
    v24 = v3;
    v46 = &v24;
    v25 = v4;
    v44 = &v25;
    v26 = v2;
    v42 = &v26;
    v38 = 0x1000000LL;
    v40 = &v38;
    v47 = 1LL;
    v45 = 1LL;
    v43 = 1LL;
    v41 = 8LL;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (int)&dword_1400CC788,
      (int)&dword_1400B4479,
      (_DWORD)Block + 8,
      0,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v39);
  }
  if ( v31 )
    RegCloseKey(v31);
  return v2;
}
