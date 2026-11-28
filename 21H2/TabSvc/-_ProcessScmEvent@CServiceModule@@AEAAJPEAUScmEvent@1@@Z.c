/*
 * XREFs of ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002EE0
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180017F70 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003D80 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x1800040A0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005F50 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x1800062C0 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AD40 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18000BCC0 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000C15C (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C168 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000C1A8 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000C1B4 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000C6F0 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000D024 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@details@wil@@QEAAX_NW4Re.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000D0B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW.c)
 *     memcpy_0 @ 0x18000D5E2 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000D610 (_guard_dispatch_icall_nop.c)
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x1800183D4 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001AB74 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001AED0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001BDE8 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x18001C3E4 (-_AdjustServiceType@CServiceModule@@AEAAHH@Z.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001C4AC (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001C6DC (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001CE88 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001E728 (WPP_SF_sd.c)
 *     WPP_SF_sll @ 0x18001E970 (WPP_SF_sll.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CServiceModule::_ProcessScmEvent(CServiceModule *this, struct CServiceModule::ScmEvent *a2, int a3)
{
  _QWORD *v5; // rax
  int v6; // ecx
  int v7; // ebx
  unsigned int v8; // r15d
  unsigned int v10; // esi
  HANDLE v11; // r12
  PSID *v12; // rbx
  const WCHAR *v13; // rbx
  LSTATUS v14; // eax
  bool v15; // sf
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // rbx
  int v19; // edx
  int v20; // esi
  unsigned int v21; // ecx
  __int64 v22; // rdx
  HANDLE v23; // rdi
  PSID *v24; // rbx
  const WCHAR *v25; // rbx
  BOOL v26; // edi
  LSTATUS v27; // eax
  bool v28; // sf
  unsigned int v29; // edx
  unsigned int v30; // ecx
  __int64 v31; // r9
  __int64 v32; // rbx
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  void *v39; // rcx
  void *v40; // rcx
  void *v41; // rcx
  unsigned int v42; // edx
  unsigned int v43; // r8d
  struct CPenSession *PenSession; // rbx
  int v45; // ebx
  __int64 v46; // rdx
  _DWORD *v47; // rax
  HANDLE Thread; // rax
  bool v49; // zf
  bool v50; // zf
  __int64 v51; // rcx
  int v52; // edi
  int v53; // ebx
  int v54; // ecx
  int v55; // ebx
  int v56; // edx
  __int64 v57; // rcx
  _QWORD *v58; // rcx
  bool v59; // zf
  bool v60; // zf
  bool v61; // zf
  int v62; // edx
  int ppv; // [rsp+20h] [rbp-E0h]
  int ppva; // [rsp+20h] [rbp-E0h]
  DWORD ReturnLength; // [rsp+40h] [rbp-C0h] BYREF
  DWORD TokenInformationLength; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v67; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pdwType; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int pvData; // [rsp+54h] [rbp-ACh] BYREF
  DWORD v71; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v72; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v73; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v74; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD v75; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v76; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD v77; // [rsp+70h] [rbp-90h] BYREF
  DWORD v78; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v79; // [rsp+78h] [rbp-88h] BYREF
  DWORD v80; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD v81; // [rsp+80h] [rbp-80h] BYREF
  LPWSTR StringSid; // [rsp+88h] [rbp-78h] BYREF
  LPWSTR v83; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v84; // [rsp+98h] [rbp-68h] BYREF
  DWORD v85; // [rsp+A0h] [rbp-60h] BYREF
  DWORD v86; // [rsp+A4h] [rbp-5Ch] BYREF
  _BYTE v87[8]; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE phToken; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE TokenHandle; // [rsp+B8h] [rbp-48h] BYREF
  HKEY phkResult; // [rsp+C0h] [rbp-40h] BYREF
  HKEY hkey; // [rsp+C8h] [rbp-38h] BYREF
  __int16 v92; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v93; // [rsp+D2h] [rbp-2Eh]
  _BYTE v94[34]; // [rsp+E2h] [rbp-1Eh]
  __int16 v95; // [rsp+104h] [rbp+4h]
  __int16 v96; // [rsp+106h] [rbp+6h]
  __int16 v97; // [rsp+108h] [rbp+8h] BYREF
  __int128 v98; // [rsp+10Ah] [rbp+Ah]
  _BYTE v99[34]; // [rsp+11Ah] [rbp+1Ah]
  __int16 v100; // [rsp+13Ch] [rbp+3Ch]
  __int16 v101; // [rsp+13Eh] [rbp+3Eh]
  __int128 v102; // [rsp+140h] [rbp+40h] BYREF
  __int64 v103; // [rsp+150h] [rbp+50h]
  __int64 v104; // [rsp+158h] [rbp+58h]
  IID rclsid; // [rsp+160h] [rbp+60h] BYREF

  v104 = -2LL;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      67LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *((_DWORD *)a2 + 4);
  v7 = *((_DWORD *)a2 + 5);
  v8 = *((_DWORD *)a2 + 6);
  switch ( v6 )
  {
    case 14:
      if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          v5[2],
          72LL,
          &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessScmEvent");
        v5 = WPP_GLOBAL_Control;
      }
      switch ( v7 )
      {
        case 1:
          if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            WPP_SF_sd(
              v5[2],
              73,
              (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
              v8);
          CServiceModule::OnConsoleConnect(this, v8);
          goto LABEL_19;
        case 2:
          if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
          {
            WPP_SF_sd(
              v5[2],
              74,
              (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
              v8);
            v5 = WPP_GLOBAL_Control;
          }
          v20 = 0;
          v21 = *((_DWORD *)this + 71);
          if ( !v21 )
            goto LABEL_20;
          while ( 1 )
          {
            v22 = *(_QWORD *)(*((_QWORD *)this + 34) + 8LL * (unsigned int)v20);
            if ( v22 )
            {
              if ( *(_DWORD *)(v22 + 4) == v8 )
                break;
            }
            if ( ++v20 >= v21 )
              goto LABEL_20;
          }
          if ( v20 < 0 )
            goto LABEL_20;
          _mm_lfence();
          CServiceModule::_StopCtfmonProcess(this, 3LL, v8);
          CServiceModule::_StopCtfmonProcess(this, 4LL, v8);
          CServiceModule::_StopCtfmonProcess(this, 5LL, v8);
          v58 = *(_QWORD **)(*((_QWORD *)this + 34) + 8LL * (unsigned int)v20);
          if ( !v58[2] || !v58[3] || !v58[10] || !v58[5] || !v58[6] )
            CServiceModule::OnSessionLogoff(this, v8);
          goto LABEL_19;
        case 3:
          if ( v5 != &WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            {
              WPP_SF_sd(
                v5[2],
                77,
                (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
                v8);
              v5 = WPP_GLOBAL_Control;
            }
            if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            {
              WPP_SF_sd(
                v5[2],
                36,
                (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
                v8);
              v5 = WPP_GLOBAL_Control;
            }
          }
          v42 = 0;
          v43 = *((_DWORD *)this + 71);
          if ( !v43 )
            goto LABEL_150;
          while ( 1 )
          {
            PenSession = *(struct CPenSession **)(*((_QWORD *)this + 34) + 8LL * v42);
            if ( PenSession )
            {
              if ( *((_DWORD *)PenSession + 1) == v8 )
                break;
            }
            if ( ++v42 >= v43 )
              goto LABEL_150;
          }
          if ( v42 == -1 )
          {
LABEL_150:
            PenSession = CServiceModule::CreatePenSession(this, v8);
            v5 = WPP_GLOBAL_Control;
          }
          if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            WPP_SF_s(
              v5[2],
              37LL,
              &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
              "PENSERVICE_CServiceModule::EnsurePenSession");
          v102 = 0LL;
          v103 = 1LL;
          CServiceModule::StartPenProcessAsUser(
            this,
            *((const struct CPenProcessInfo **)this + 73),
            PenSession,
            (const struct CPenProcessStartInfo *)&v102);
          v45 = *((_DWORD *)PenSession + 1);
          LOBYTE(v46) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_CtfmonWatchDog>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_CtfmonWatchDog>::GetImpl'::`2'::impl,
            v46);
          if ( *((_DWORD *)this + 197) )
          {
            SetEvent(*((HANDLE *)this + 85));
            *((_DWORD *)this + 191) = 1;
            WaitForSingleObject(*((HANDLE *)this + 91), 0x1388u);
          }
          *((_DWORD *)this + 191) = 0;
          *((_QWORD *)this + 85) = 0LL;
          *((_QWORD *)this + 85) = CreateEventW(0LL, 1, 0, 0LL);
          *((_QWORD *)this + 91) = CreateEventW(0LL, 1, 0, 0LL);
          if ( *((_QWORD *)this + 85) )
          {
            v47 = operator new(0x10uLL);
            *v47 = 3;
            v47[1] = v45;
            *((_QWORD *)v47 + 1) = this;
            *((_QWORD *)this + 79) = 0LL;
            Thread = CreateThread(0LL, 0LL, CServiceModule::StaticWatchDogThreadProc, v47, 0, 0LL);
            *((_QWORD *)this + 79) = Thread;
            if ( Thread )
              *((_DWORD *)this + 197) = 1;
          }
          goto LABEL_19;
        case 5:
          if ( v5 != &WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            {
              WPP_SF_sd(
                v5[2],
                75,
                (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
                v8);
              v5 = WPP_GLOBAL_Control;
            }
            if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
              WPP_SF_s(
                v5[2],
                101LL,
                &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
                "PENSERVICE_CServiceModule::OnSessionLogon");
          }
          v83 = 0LL;
          TokenHandle = 0LL;
          if ( WTSQueryUserToken(v8, &TokenHandle) )
          {
            v83 = 0LL;
            v23 = TokenHandle;
            TokenInformationLength = 0;
            if ( !GetTokenInformation(TokenHandle, TokenLogonSid, 0LL, 0, &TokenInformationLength)
              && GetLastError() == 122 )
            {
              v24 = (PSID *)operator new[](TokenInformationLength);
              if ( v24 )
              {
                if ( GetTokenInformation(v23, TokenLogonSid, v24, TokenInformationLength, &TokenInformationLength)
                  && *(_DWORD *)v24 == 1 )
                {
                  ConvertSidToStringSidW(v24[1], &v83);
                }
                operator delete[](v24);
              }
            }
          }
          v25 = v83;
          v74 = 0;
          v75 = 4;
          if ( RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
                 L"LaunchUserOOBE",
                 0x10000012u,
                 &v74,
                 &v76,
                 &v75) )
          {
            goto LABEL_82;
          }
          if ( v74 == 4 )
          {
            v59 = v76 == 1;
            if ( v76 > 1 )
              goto LABEL_82;
          }
          else
          {
            if ( v75 != 4 || (unsigned __int16)(v76 - 48) > 1u )
              goto LABEL_82;
            v59 = (_WORD)v76 == 49;
          }
          if ( v59 )
            goto LABEL_243;
LABEL_82:
          v77 = 0;
          v78 = 4;
          if ( RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
                 L"LaunchCflScenario",
                 0x10000012u,
                 &v77,
                 &v79,
                 &v78) )
          {
            goto LABEL_83;
          }
          if ( v77 == 4 )
          {
            v60 = v79 == 1;
            if ( v79 > 1 )
              goto LABEL_83;
          }
          else
          {
            if ( v78 != 4 || (unsigned __int16)(v79 - 48) > 1u )
              goto LABEL_83;
            v60 = (_WORD)v79 == 49;
          }
          if ( v60 )
            goto LABEL_243;
LABEL_83:
          v26 = 0;
          if ( !v25 )
            goto LABEL_87;
          v27 = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
                  0,
                  0x20019u,
                  &hkey);
          v28 = v27 < 0;
          if ( v27 > 0 )
            v28 = 1;
          if ( v28 )
            goto LABEL_87;
          v80 = 0;
          v81 = 4;
          if ( RegGetValueW(hkey, v25, L"CxhOnlyUse", 0x10000012u, &v80, &v67, &v81) )
            goto LABEL_242;
          if ( v80 == 4 )
          {
            v61 = v67 == 1;
            if ( v67 > 1 )
              goto LABEL_242;
            goto LABEL_241;
          }
          if ( v81 == 4 && (unsigned __int16)(v67 - 48) <= 1u )
          {
            v61 = (_WORD)v67 == 49;
LABEL_241:
            v26 = v61;
          }
LABEL_242:
          RegCloseKey(hkey);
          if ( !v26 )
          {
LABEL_87:
            if ( CServiceModule::_DelayStartTabtip(this, v8) )
              goto LABEL_88;
          }
LABEL_243:
          CServiceModule::_StartPenProcessesWorker(this, v8, WTSActive, 0, ppva, 0);
LABEL_88:
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              102LL,
              &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
              "PENSERVICE_CServiceModule::OnSessionLogon");
            v5 = WPP_GLOBAL_Control;
          }
          if ( v83 )
          {
            LocalFree(v83);
            v5 = WPP_GLOBAL_Control;
          }
          if ( (char *)TokenHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
            goto LABEL_20;
          CloseHandle(TokenHandle);
          break;
        case 6:
          if ( v5 != &WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            {
              WPP_SF_sd(
                v5[2],
                76,
                (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
                v8);
              v5 = WPP_GLOBAL_Control;
            }
            if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
              WPP_SF_s(
                v5[2],
                103LL,
                &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
                "PENSERVICE_CServiceModule::OnSessionLogoff");
          }
          CServiceModule::_RemovePenProcessesWorker(this, 1u, 4u, v8);
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              38,
              (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::RemovePenSession",
              v8);
            v5 = WPP_GLOBAL_Control;
          }
          v29 = 0;
          v30 = *((_DWORD *)this + 71);
          if ( !v30 )
            goto LABEL_134;
          v31 = *((_QWORD *)this + 34);
          while ( 1 )
          {
            v32 = *(_QWORD *)(v31 + 8LL * v29);
            if ( v32 )
            {
              if ( *(_DWORD *)(v32 + 4) == v8 )
                break;
            }
            if ( ++v29 >= v30 )
              goto LABEL_134;
          }
          if ( v29 != -1 )
          {
            if ( *(_BYTE *)(v32 + 8) )
              --*((_DWORD *)this + 23);
            if ( v29 < v30 - 1 )
            {
              memcpy_0((void *)(v31 + 8LL * v29), (const void *)(v31 + 8LL * (v29 + 1)), 8 * (v30 - v29) - 8);
              v30 = *((_DWORD *)this + 71);
            }
            *((_DWORD *)this + 71) = v30 - 1;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v32, 0xFFFFFFFF) == 1 )
            {
              v33 = *(void **)(v32 + 16);
              if ( v33 )
              {
                CloseHandle(v33);
                *(_QWORD *)(v32 + 16) = 0LL;
              }
              v34 = *(void **)(v32 + 24);
              if ( v34 )
              {
                CloseHandle(v34);
                *(_QWORD *)(v32 + 24) = 0LL;
              }
              v35 = *(void **)(v32 + 32);
              if ( v35 )
              {
                CloseHandle(v35);
                *(_QWORD *)(v32 + 32) = 0LL;
              }
              v36 = *(void **)(v32 + 40);
              if ( v36 )
              {
                CloseHandle(v36);
                *(_QWORD *)(v32 + 40) = 0LL;
              }
              v37 = *(void **)(v32 + 48);
              if ( v37 )
              {
                CloseHandle(v37);
                *(_QWORD *)(v32 + 48) = 0LL;
              }
              v38 = *(void **)(v32 + 56);
              if ( v38 )
              {
                CloseHandle(v38);
                *(_QWORD *)(v32 + 56) = 0LL;
              }
              v39 = *(void **)(v32 + 64);
              if ( v39 )
              {
                CloseHandle(v39);
                *(_QWORD *)(v32 + 64) = 0LL;
              }
              v40 = *(void **)(v32 + 72);
              if ( v40 )
              {
                CloseHandle(v40);
                *(_QWORD *)(v32 + 72) = 0LL;
              }
              v41 = *(void **)(v32 + 80);
              if ( v41 )
              {
                CloseHandle(v41);
                *(_QWORD *)(v32 + 80) = 0LL;
              }
              operator delete((void *)v32);
            }
            v5 = WPP_GLOBAL_Control;
          }
LABEL_134:
          if ( v5 == &WPP_GLOBAL_Control )
            return 0LL;
          if ( (*((_BYTE *)v5 + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              v5[2],
              39LL,
              &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
              "PENSERVICE_CServiceModule::RemovePenSession");
            v5 = WPP_GLOBAL_Control;
          }
          if ( v5 == &WPP_GLOBAL_Control )
            return 0LL;
          if ( (*((_BYTE *)v5 + 28) & 0x10) == 0 )
            goto LABEL_20;
          WPP_SF_s(
            v5[2],
            104LL,
            &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
            "PENSERVICE_CServiceModule::OnSessionLogoff");
          goto LABEL_19;
        case 7:
          if ( v5 == &WPP_GLOBAL_Control || (*((_BYTE *)v5 + 28) & 0x10) == 0 )
            goto LABEL_11;
          v62 = 78;
          goto LABEL_249;
        case 8:
          if ( v5 == &WPP_GLOBAL_Control || (*((_BYTE *)v5 + 28) & 0x10) == 0 )
            goto LABEL_11;
          v62 = 79;
LABEL_249:
          WPP_SF_sd(
            v5[2],
            v62,
            (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v8);
LABEL_11:
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
            0LL);
          goto LABEL_19;
        default:
          goto LABEL_20;
      }
      goto LABEL_19;
    case 11:
      v51 = v5[7];
      if ( v51 )
      {
        v93 = 0LL;
        *(_QWORD *)v94 = 0LL;
        *(_OWORD *)&v94[16] = 0LL;
        v95 = 0;
        v96 = 0;
        v92 = 56;
        *(_QWORD *)&v94[26] = 0x61300020000LL;
        BYTE2(v93) = 1;
        WORD2(v93) = 1555;
        *(_OWORD *)&v94[6] = MobTabEventGuid;
        EtwLogTraceEvent(v51, &v92);
        v5 = WPP_GLOBAL_Control;
      }
      if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
        WPP_SF_s(
          v5[2],
          68LL,
          &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessScmEvent");
      v52 = *((unsigned __int8 *)this + 64);
      v53 = *((_DWORD *)this + 19);
      CServiceModule::UpdateTabletHardwarePresenceStatus(this);
      CServiceModule::_AdjustServiceType(this, *((unsigned __int8 *)this + 64));
      v54 = 100;
      if ( v53 == *((_DWORD *)this + 19) )
        v54 = 0;
      if ( *((unsigned __int8 *)this + 64) + v54 + 10 * v52 != 1 )
      {
        if ( *((unsigned __int8 *)this + 64) + v54 + 10 * v52 == 8 )
          goto LABEL_199;
        if ( *((unsigned __int8 *)this + 64) + v54 + 10 * v52 != 101 )
        {
          if ( *((unsigned __int8 *)this + 64) + v54 + 10 * v52 != 110 )
          {
            if ( *((unsigned __int8 *)this + 64) + v54 + 10 * v52 != 111 )
            {
LABEL_209:
              v5 = WPP_GLOBAL_Control;
              v57 = *((_QWORD *)WPP_GLOBAL_Control + 7);
              if ( !v57 )
                goto LABEL_20;
              v98 = 0LL;
              *(_QWORD *)v99 = 0LL;
              *(_OWORD *)&v99[16] = 0LL;
              v100 = 0;
              v101 = 0;
              v97 = 56;
              *(_QWORD *)&v99[26] = 0x61300020000LL;
              BYTE2(v98) = 2;
              WORD2(v98) = 1555;
              *(_OWORD *)&v99[6] = MobTabEventGuid;
              EtwLogTraceEvent(v57, &v97);
              goto LABEL_19;
            }
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                71LL,
                &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessScmEvent");
            }
            v55 = CServiceModule::_EnableDisablePenProcessTypes(this, 1);
            CServiceModule::StartEnabledPenProcesses(this);
            CServiceModule::ShutdownDisabledPenProcesses(this);
            goto LABEL_207;
          }
LABEL_199:
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              70LL,
              &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
              "PENSERVICE_CServiceModule::_ProcessScmEvent");
          }
          CServiceModule::ShutdownDisabledPenProcesses(this);
          v56 = 0;
          goto LABEL_208;
        }
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          69LL,
          &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessScmEvent");
      v55 = CServiceModule::_EnableDisablePenProcessTypes(this, 1);
      CServiceModule::StartEnabledPenProcesses(this);
LABEL_207:
      v56 = v55;
LABEL_208:
      CServiceModule::_CheckLicense(this, v56);
      goto LABEL_209;
    case 128:
      if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
        WPP_SF_s(
          v5[2],
          101LL,
          &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
          "PENSERVICE_CServiceModule::OnSessionLogon");
      v10 = 0;
      StringSid = 0LL;
      phToken = 0LL;
      if ( WTSQueryUserToken(v8, &phToken) )
      {
        StringSid = 0LL;
        v11 = phToken;
        ReturnLength = 0;
        if ( !GetTokenInformation(phToken, TokenLogonSid, 0LL, 0, &ReturnLength) && GetLastError() == 122 )
        {
          v12 = (PSID *)operator new[](ReturnLength);
          if ( v12 )
          {
            if ( GetTokenInformation(v11, TokenLogonSid, v12, ReturnLength, &ReturnLength) && *(_DWORD *)v12 == 1 )
              ConvertSidToStringSidW(v12[1], &StringSid);
            operator delete[](v12);
          }
        }
      }
      v13 = StringSid;
      pdwType = 0;
      pcbData = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             L"LaunchUserOOBE",
             0x10000012u,
             &pdwType,
             &pvData,
             &pcbData) )
      {
        goto LABEL_36;
      }
      if ( pdwType == 4 )
      {
        v49 = pvData == 1;
        if ( pvData <= 1 )
        {
LABEL_171:
          if ( v49 )
            goto LABEL_42;
        }
      }
      else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
      {
        v49 = (_WORD)pvData == 49;
        goto LABEL_171;
      }
LABEL_36:
      v71 = 0;
      v72 = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
             L"LaunchCflScenario",
             0x10000012u,
             &v71,
             &v73,
             &v72) )
      {
        goto LABEL_37;
      }
      if ( v71 == 4 )
      {
        v50 = v73 == 1;
        if ( v73 > 1 )
          goto LABEL_37;
      }
      else
      {
        if ( v72 != 4 || (unsigned __int16)(v73 - 48) > 1u )
        {
LABEL_37:
          if ( v13 )
          {
            v14 = RegOpenKeyExW(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
                    0,
                    0x20019u,
                    &phkResult);
            v15 = v14 < 0;
            if ( v14 > 0 )
              v15 = 1;
            if ( !v15 )
            {
              v86 = 0;
              v85 = 4;
              RegGetValueW(phkResult, v13, L"CxhOnlyUse", 0x10000012u, &v86, v87, &v85);
              RegCloseKey(phkResult);
            }
          }
          goto LABEL_42;
        }
        v50 = (_WORD)v73 == 49;
      }
      if ( !v50 )
        goto LABEL_37;
LABEL_42:
      CServiceModule::_StartPenProcessesWorker(this, v8, WTSActive, 0, ppv, 0);
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          102LL,
          &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
          "PENSERVICE_CServiceModule::OnSessionLogon");
        v5 = WPP_GLOBAL_Control;
      }
      if ( StringSid )
      {
        LocalFree(StringSid);
        v5 = WPP_GLOBAL_Control;
      }
      if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(phToken);
        v5 = WPP_GLOBAL_Control;
      }
      v16 = *((_DWORD *)this + 139);
      if ( !v16 )
        goto LABEL_20;
      v17 = *((_QWORD *)this + 68);
      while ( *(_QWORD *)(v17 + 16LL * v10) != *((_QWORD *)a2 + 4) )
      {
        if ( ++v10 >= v16 )
          goto LABEL_20;
      }
      v18 = 16LL * v10;
      UnregisterWait(*(HANDLE *)(v18 + v17 + 8));
      CloseHandle(*(HANDLE *)(*((_QWORD *)this + 68) + v18));
      v19 = *((_DWORD *)this + 139);
      if ( v10 < v19 - 1 )
      {
        memcpy_0(
          (void *)(v18 + *((_QWORD *)this + 68)),
          (const void *)(*((_QWORD *)this + 68) + 16LL * (v10 + 1)),
          16 * (v19 - v10) - 16);
        v19 = *((_DWORD *)this + 139);
      }
      *((_DWORD *)this + 139) = v19 - 1;
      goto LABEL_19;
    case 129:
      if ( CoInitializeEx(0LL, 2u) >= 0 )
      {
        rclsid.Data1 = -214362662;
        *(_DWORD *)&rclsid.Data2 = 1104934548;
        *(_DWORD *)rclsid.Data4 = -1381990744;
        *(_DWORD *)&rclsid.Data4[4] = -1023349182;
        v84 = 0LL;
        if ( CoCreateInstance(&rclsid, 0LL, 1u, &GUID_839d7762_5121_4009_9234_4f0d19394f04, &v84) >= 0 )
        {
          (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v84 + 24LL))(v84, 0LL, 0LL);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v84 + 16LL))(v84);
          v84 = 0LL;
        }
        CoUninitialize();
      }
      goto LABEL_19;
  }
  if ( v5 == &WPP_GLOBAL_Control )
    return 0LL;
  if ( (*((_BYTE *)v5 + 28) & 4) != 0 )
  {
    WPP_SF_sll(v5[2], 80, a3, (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent", v6, *((_DWORD *)a2 + 5));
LABEL_19:
    v5 = WPP_GLOBAL_Control;
  }
LABEL_20:
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
    WPP_SF_s(
      v5[2],
      81LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  return 0LL;
}
