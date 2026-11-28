/*
 * XREFs of ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x1801B0140
 * Callers:
 *     ?GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x1801B3CC0 (-GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007210C (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801AFC64 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1801B6D08 (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled(
        bool *a1,
        struct SystemSettings::RemoteDesktop::RDPState *a2)
{
  unsigned __int8 v3; // r13
  LSTATUS ValueW; // eax
  signed int v5; // ecx
  bool v6; // r14
  LSTATUS v7; // eax
  signed int v8; // ecx
  unsigned __int8 v9; // r15
  OLECHAR *v10; // rdi
  HRESULT v11; // esi
  LPVOID v12; // rcx
  BSTR v13; // rax
  const char *v14; // r9
  OLECHAR *v15; // rbx
  LPVOID v16; // rcx
  int AllRDPWinstation; // eax
  unsigned int v18; // ebx
  bool v19; // cl
  bool v20; // r8
  bool v21; // dl
  DWORD pcbData; // [rsp+40h] [rbp-40h] BYREF
  int pvData; // [rsp+44h] [rbp-3Ch] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-38h] BYREF
  int v26; // [rsp+50h] [rbp-30h]
  __int64 v27; // [rsp+58h] [rbp-28h] BYREF
  __int128 v28; // [rsp+60h] [rbp-20h]
  OLECHAR *v29; // [rsp+70h] [rbp-10h]
  BSTR v30; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  bool v33; // [rsp+D0h] [rbp+50h]
  bool v34; // [rsp+D8h] [rbp+58h]

  v26 = 0;
  v3 = 0;
  v33 = 0;
  v34 = 0;
  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
             L"fDenyTSConnections",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v5 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v5 = ValueW;
  v6 = 1;
  if ( v5 < 0 )
  {
    pcbData = 4;
    v7 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server",
           L"fDenyTSConnections",
           0x10u,
           0LL,
           &pvData,
           &pcbData);
    v8 = (unsigned __int16)v7 | 0x80070000;
    if ( v7 <= 0 )
      v8 = v7;
    if ( v8 >= 0 )
      v34 = pvData == 0;
  }
  else
  {
    v3 = 1;
    v33 = pvData == 0;
  }
  v9 = 0;
  ppv = 0LL;
  v10 = SysAllocString(L"@FirewallAPI.dll,-28752");
  v29 = v10;
  if ( v10 )
  {
    v12 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v11 = CoCreateInstance(
            &GUID_e2b3c97f_6ae1_41ac_817a_f6f92166d7dd,
            0LL,
            1u,
            &GUID_98325047_c671_4174_8d81_defcd3f03186,
            &ppv);
    if ( v11 >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, OLECHAR *, DWORD *))(*(_QWORD *)ppv + 216LL))(ppv, v10, &pcbData) >= 0
        && (_WORD)pcbData == 0xFFFF )
      {
        v11 = 0;
        v9 = 1;
      }
      else
      {
        v13 = SysAllocString(L"@TSMSISrv.dll,-109");
        v15 = v13;
        v30 = v13;
        v26 = 1;
        if ( !v13 )
        {
          wil::details::in1diag3::_Throw_NullAlloc(
            retaddr,
            (void *)0x11D5,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v14);
          JUMPOUT(0x1801B0478LL);
        }
        if ( (*(int (__fastcall **)(LPVOID, BSTR, DWORD *))(*(_QWORD *)ppv + 216LL))(ppv, v13, &pcbData) >= 0
          && (_WORD)pcbData == 0xFFFF )
        {
          v11 = 0;
          v9 = 1;
        }
        else
        {
          v11 = 1;
        }
        SysFreeString(v15);
      }
    }
    SysFreeString(v10);
  }
  else
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x198,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)0x80070057LL);
  }
  v16 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10B,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)v11);
  v27 = 0LL;
  v28 = 0LL;
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v27);
  v18 = AllRDPWinstation;
  if ( AllRDPWinstation >= 0 )
  {
    v19 = v27 != (_QWORD)v28;
    if ( v27 == (_QWORD)v28 || !v9 )
    {
      v20 = v34;
      v21 = v33;
    }
    else
    {
      v20 = v34;
      v21 = v33;
      if ( v3 )
      {
        if ( v33 )
        {
LABEL_39:
          *((_DWORD *)a2 + 3) = v9;
          *(_DWORD *)a2 = v3;
          *((_DWORD *)a2 + 1) = v21;
          *((_DWORD *)a2 + 4) = v19;
          *((_DWORD *)a2 + 2) = v20;
          *a1 = v6;
          v18 = 0;
          goto LABEL_40;
        }
      }
      else if ( v34 )
      {
        goto LABEL_39;
      }
    }
    v6 = 0;
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10E,
    (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
    (const char *)(unsigned int)AllRDPWinstation);
LABEL_40:
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(&v27);
  return v18;
}
