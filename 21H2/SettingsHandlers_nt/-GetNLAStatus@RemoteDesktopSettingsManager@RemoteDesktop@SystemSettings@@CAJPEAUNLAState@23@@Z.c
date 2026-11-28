/*
 * XREFs of ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x1801B0480
 * Callers:
 *     ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801B57A0 (-get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x1801B5970 (-GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801AFC64 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1801B6D08 (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _alloca_probe @ 0x18022BCD0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetNLAStatus(
        struct SystemSettings::RemoteDesktop::NLAState *a1)
{
  int AllRDPWinstation; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h]
  __int64 v9; // [rsp+30h] [rbp-D0h]
  _BYTE v10[288]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[5760]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+17F8h] [rbp+16F8h]

  RegGetMachinePolicyNew(v11);
  if ( (v11[24] & 1) == 0 )
  {
    v7 = 0LL;
    v9 = 0LL;
    memset_0(v10, 0, sizeof(v10));
    v8 = 0LL;
    AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v7);
    v3 = AllRDPWinstation;
    if ( AllRDPWinstation >= 0 )
    {
      if ( v7 == v8 )
      {
        v3 = -2147024809;
        v5 = 2147942487LL;
        v4 = 386LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v4,
          (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
          (const char *)v5);
        std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(&v7);
        return v3;
      }
      AllRDPWinstation = RegWinstationQuerySecurityConfig_Merged(v7, v10);
      v3 = AllRDPWinstation;
      if ( AllRDPWinstation >= 0 )
      {
        *((_DWORD *)a1 + 2) = v10[1];
        std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>(&v7);
        return 0LL;
      }
      v4 = 389LL;
    }
    else
    {
      v4 = 385LL;
    }
    v5 = (unsigned int)AllRDPWinstation;
    goto LABEL_10;
  }
  *(_DWORD *)a1 = 1;
  *((_DWORD *)a1 + 1) = v11[20];
  return 0LL;
}
