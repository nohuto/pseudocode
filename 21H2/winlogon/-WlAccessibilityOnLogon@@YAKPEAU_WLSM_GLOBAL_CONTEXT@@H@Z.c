/*
 * XREFs of ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140024354
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027930 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140025780 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140027190 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14002754C (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003565C (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x14006ACC8 (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z @ 0x14006AF90 (-WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z.c)
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z @ 0x14006B150 (-WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14006BA10 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 */

__int64 __fastcall WlAccessibilityOnLogon(CSession **a1, int a2)
{
  CSession **v2; // r15
  unsigned int v3; // eax
  unsigned int v4; // r8d
  LSTATUS v5; // eax
  LSTATUS v6; // eax
  DWORD v7; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *v9; // rbx
  unsigned __int32 v10; // eax
  BOOL v11; // eax
  CMachine *v12; // r10
  __int64 v13; // rdx
  __int64 v14; // r9
  HANDLE v15; // rax
  CSession *v16; // rax
  unsigned int v17; // eax
  LSTATUS v18; // r15d
  HANDLE v19; // rax
  unsigned int v20; // ebx
  CMachine *v21; // rcx
  BYTE *v22; // rax
  const wchar_t *v23; // rbx
  CMachine *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r9
  unsigned __int32 v27; // eax
  LSTATUS v28; // eax
  BYTE *v29; // rax
  const wchar_t *v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // r9
  unsigned __int32 v33; // eax
  BOOL v34; // eax
  unsigned __int32 started; // eax
  __int64 v36; // rdx
  __int64 v37; // r9
  bool v38; // r8
  void **phkResult; // [rsp+20h] [rbp-E8h]
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  HKEY v42; // [rsp+60h] [rbp-A8h] BYREF
  BOOL v43; // [rsp+68h] [rbp-A0h]
  HKEY v44; // [rsp+70h] [rbp-98h] BYREF
  DWORD cbData; // [rsp+78h] [rbp-90h] BYREF
  DWORD lpcbData; // [rsp+7Ch] [rbp-8Ch] BYREF
  DWORD v47; // [rsp+80h] [rbp-88h] BYREF
  HKEY v48; // [rsp+88h] [rbp-80h] BYREF
  BYTE *v49; // [rsp+90h] [rbp-78h] BYREF
  BYTE *v50; // [rsp+98h] [rbp-70h]
  BYTE *v51; // [rsp+A0h] [rbp-68h] BYREF
  LPCWSTR lpSubKey; // [rsp+A8h] [rbp-60h] BYREF
  HKEY v53; // [rsp+B0h] [rbp-58h] BYREF
  int v54; // [rsp+B8h] [rbp-50h]
  BOOL v55; // [rsp+BCh] [rbp-4Ch]
  BOOL v56; // [rsp+C0h] [rbp-48h]
  BOOL v59; // [rsp+120h] [rbp+18h]
  int v60; // [rsp+128h] [rbp+20h]

  v2 = a1;
  v53 = 0LL;
  v44 = 0LL;
  v42 = 0LL;
  hKey = 0LL;
  v43 = 0;
  v59 = 0;
  v60 = 0;
  v3 = CSession::TerminateAtJob(a1[2]);
  if ( v3
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids, v3);
  }
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\OOBE",
         0,
         0xF003Fu,
         &hKey) )
  {
    goto LABEL_27;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids);
  }
  v49 = 0LL;
  cbData = 0;
  v5 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, 0LL, &cbData);
  if ( cbData && !v5 )
  {
    v22 = (BYTE *)WLAlloc(cbData);
    v23 = (const wchar_t *)v22;
    v49 = v22;
    if ( v22 )
    {
      v27 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, v22, &cbData);
      if ( !v27 )
      {
        if ( _wcsnicmp(L" ", v23, 2uLL) && *(_BYTE *)v23 )
        {
          v60 = 1;
          v54 = 1;
          v48 = 0LL;
          if ( !RegCreateKeyExW(
                  *((HKEY *)v2[4] + 28),
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                  0,
                  0LL,
                  1u,
                  0xF003Fu,
                  0LL,
                  &v48,
                  0LL)
            && !WlAccessibilitypCopyConfiguration(v48, hKey, L"SettingConfiguration") )
          {
            RegSetValueExW(hKey, L"SettingConfiguration", 0, 1u, (const BYTE *)L" ", 4u);
          }
          if ( v48 )
            RegCloseKey(v48);
        }
        else
        {
          v60 = 0;
          v54 = 0;
        }
        goto LABEL_70;
      }
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v25 = 58LL;
        v26 = v27;
        goto LABEL_55;
      }
    }
    else
    {
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v25 = 57LL;
        v26 = 14LL;
LABEL_55:
        WPP_SF_D(*((_QWORD *)v24 + 2), v25, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids, v26);
      }
    }
LABEL_70:
    if ( v23 )
      UHHeapFree(&v49);
  }
  v50 = 0LL;
  lpcbData = 0;
  v6 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
  if ( !lpcbData || v6 )
    goto LABEL_27;
  v7 = lpcbData;
  ProcessHeap = GetProcessHeap();
  v9 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v7);
  v50 = v9;
  if ( v9 )
  {
    v10 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, v9, &lpcbData);
    if ( !v10 )
    {
      v11 = _wcsnicmp(L" ", (const wchar_t *)v9, 2uLL) && *v9;
      v55 = v11;
      v59 = v11;
      goto LABEL_13;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 60LL;
      v14 = v10;
      goto LABEL_18;
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 59LL;
      v14 = 14LL;
LABEL_18:
      WPP_SF_D(*((_QWORD *)v12 + 2), v13, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids, v14);
LABEL_13:
      v12 = WPP_GLOBAL_Control;
    }
  }
  if ( v9 )
  {
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v9);
    v50 = 0LL;
LABEL_27:
    v12 = WPP_GLOBAL_Control;
  }
  if ( v59 && v60 )
    goto LABEL_137;
  if ( RegOpenKeyExW(
         *((HKEY *)v2[4] + 28),
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
         0,
         1u,
         &v44) )
  {
    goto LABEL_30;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids);
  }
  v51 = 0LL;
  v47 = 0;
  v28 = RegQueryValueExW(v44, L"Configuration", 0LL, 0LL, 0LL, &v47);
  if ( !v47 || v28 )
    goto LABEL_30;
  v29 = (BYTE *)WLAlloc(v47);
  v30 = (const wchar_t *)v29;
  v51 = v29;
  if ( v29 )
  {
    v33 = RegQueryValueExW(v44, L"Configuration", 0LL, 0LL, v29, &v47);
    if ( !v33 )
    {
      v34 = _wcsnicmp(L" ", v30, 2uLL) && *(_BYTE *)v30;
      v56 = v34;
      v43 = v34;
      goto LABEL_97;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v31 = 63LL;
      v32 = v33;
      goto LABEL_86;
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v31 = 62LL;
      v32 = 14LL;
LABEL_86:
      WPP_SF_D(*((_QWORD *)v12 + 2), v31, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids, v32);
LABEL_97:
      v12 = WPP_GLOBAL_Control;
    }
  }
  if ( v30 )
  {
    UHHeapFree(&v51);
LABEL_30:
    v12 = WPP_GLOBAL_Control;
  }
  if ( v43 )
    goto LABEL_137;
  if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x40000) != 0 && *((_BYTE *)v12 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v12 + 2), 64LL, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids);
  v16 = v2[2];
  lpSubKey = 0LL;
  v17 = WlAccessibilitypConstructSATKeyName(*((_DWORD *)v16 + 22), (unsigned __int16 **)&lpSubKey);
  v18 = v17;
  if ( v17 )
  {
    v20 = v17;
  }
  else
  {
    v18 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &v42);
    v19 = GetProcessHeap();
    HeapFree(v19, 0, (LPVOID)lpSubKey);
    lpSubKey = 0LL;
    v20 = v18;
  }
  if ( v18 == 2 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        65LL,
        &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids,
        *((unsigned int *)a1[2] + 22));
      v21 = WPP_GLOBAL_Control;
    }
    v20 = 0;
    if ( !v59 && !v60 )
    {
      WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v42);
LABEL_42:
      v21 = WPP_GLOBAL_Control;
      goto LABEL_173;
    }
  }
  else
  {
    if ( !v18 && !v59 && !v60 )
    {
      if ( v42 )
        RegCloseKey(v42);
      v2 = a1;
      WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v42);
      v21 = WPP_GLOBAL_Control;
      goto LABEL_113;
    }
    v21 = WPP_GLOBAL_Control;
  }
  v2 = a1;
LABEL_113:
  if ( v20 )
  {
    if ( v21 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v21 + 7) & 0x40000) != 0 && *((_BYTE *)v21 + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)v21 + 2), 66LL, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids, v20);
      v21 = WPP_GLOBAL_Control;
    }
    if ( !v59 && !v60 )
      goto LABEL_173;
  }
  started = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              1u,
              &v53);
  v20 = started;
  if ( started )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v36 = 67LL;
LABEL_125:
      v37 = started;
LABEL_127:
      WPP_SF_D(*((_QWORD *)v21 + 2), v36, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids, v37);
      goto LABEL_42;
    }
    goto LABEL_173;
  }
  v20 = WlAccessibilitypCompareConfiguration(v53, v42);
  if ( !v20 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v36 = 68LL;
      v37 = *((unsigned int *)v2[2] + 22);
      goto LABEL_127;
    }
    goto LABEL_173;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    LODWORD(phkResult) = *((_DWORD *)v2[2] + 22);
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      69LL,
      &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids,
      v20,
      phkResult);
    v12 = WPP_GLOBAL_Control;
  }
LABEL_137:
  if ( !v42 )
  {
    v20 = WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)v2, &v42);
    if ( v20 )
      goto LABEL_42;
    v12 = WPP_GLOBAL_Control;
  }
  if ( !v59 )
  {
    if ( v43 )
    {
      started = WlAccessibilitypCopyConfiguration(v42, v44, L"Configuration");
      v20 = started;
      if ( started )
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v36 = 74LL;
          goto LABEL_125;
        }
        goto LABEL_173;
      }
    }
    goto LABEL_167;
  }
  if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x40000) != 0 && *((_BYTE *)v12 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v12 + 2), 70LL, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids);
  v20 = WlAccessibilitypCopyConfiguration(v42, hKey, L"Configuration");
  RegSetValueExW(hKey, L"Configuration", 0, 1u, (const BYTE *)L" ", 4u);
  if ( v20 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_173;
    }
    v36 = 71LL;
    goto LABEL_126;
  }
  if ( v44
    || (started = RegCreateKeyExW(
                    *((HKEY *)v2[4] + 28),
                    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                    0,
                    0LL,
                    1u,
                    0xF003Fu,
                    0LL,
                    &v44,
                    0LL),
        (v20 = started) == 0) )
  {
    v20 = WlAccessibilitypCopyConfigurationSettings(v44, hKey, v38);
    RegDeleteTreeW(hKey, L"ATConfig");
    if ( v20 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_173;
      }
      v36 = 73LL;
LABEL_126:
      v37 = v20;
      goto LABEL_127;
    }
LABEL_167:
    started = WlAccessibilitypStartProcessInAtJob((struct _WLSM_GLOBAL_CONTEXT *)v2, L"atbroker.exe", v4, a2, phkResult);
    v20 = started;
    if ( !started )
    {
      v20 = 0;
      goto LABEL_42;
    }
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v36 = 75LL;
      goto LABEL_125;
    }
    goto LABEL_173;
  }
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v36 = 72LL;
    goto LABEL_125;
  }
LABEL_173:
  if ( v42 )
  {
    RegCloseKey(v42);
    v21 = WPP_GLOBAL_Control;
  }
  if ( v53 )
  {
    RegCloseKey(v53);
    v21 = WPP_GLOBAL_Control;
  }
  if ( v44 )
  {
    RegCloseKey(v44);
    v21 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v21 = WPP_GLOBAL_Control;
  }
  if ( v21 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v21 + 7) & 0x40000) != 0 && *((_BYTE *)v21 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v21 + 2), 76LL, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids, v20);
  return v20;
}
