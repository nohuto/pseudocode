/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x1800062C0
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002EE0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x1800040A0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001AED0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180002CE0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003D80 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005F50 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x180006A50 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006F40 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18000BCC0 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C168 (--2@YAPEAX_K@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000CF98 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@details@wil@@Q.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000D024 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@details@wil@@QEAAX_NW4Re.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000D0B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW.c)
 *     ?FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z @ 0x180016308 (-FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180018634 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x18001B0E4 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001E728 (WPP_SF_sd.c)
 *     WPP_SF_sll @ 0x18001E970 (WPP_SF_sll.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18002C45C (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        CServiceModule *this,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6)
{
  _BYTE *v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // edx
  struct CPenSession *v13; // rdi
  int v14; // ebp
  __int64 v15; // rdx
  int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // edx
  int v19; // esi
  __int64 v20; // rcx
  unsigned int v21; // eax
  int v22; // esi
  unsigned int v23; // ecx
  __int64 v24; // rdx
  const struct CPenProcessInfo *v25; // rdx
  int v26; // esi
  __int64 v27; // rdx
  _DWORD *v28; // rax
  HANDLE Thread; // rax
  const struct CPenProcessInfo *v30; // rdx
  char active; // al
  struct CPenSession *PenSession; // rax
  CServiceModule *v33; // rcx
  _BYTE v34[72]; // [rsp+30h] [rbp-48h] BYREF

  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        43LL,
        &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (_BYTE *)&WPP_GLOBAL_Control && (v10[28] & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        44,
        (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v10 = WPP_GLOBAL_Control;
    }
  }
  if ( a3 > 1 && (!a6 || a3 != 2) )
  {
    if ( v10 == (_BYTE *)&WPP_GLOBAL_Control )
      return;
    if ( (v10[28] & 0x10) == 0 )
      goto LABEL_34;
    WPP_SF_sll(
      *((_QWORD *)v10 + 2),
      49,
      a3,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2,
      a3);
    goto LABEL_58;
  }
  if ( v10 != (_BYTE *)&WPP_GLOBAL_Control && (v10[28] & 0x10) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)v10 + 2),
      36,
      (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
      a2);
    v10 = WPP_GLOBAL_Control;
  }
  v11 = *((_DWORD *)this + 71);
  v12 = 0;
  if ( !v11 )
    goto LABEL_65;
  while ( 1 )
  {
    v13 = *(struct CPenSession **)(*((_QWORD *)this + 34) + 8LL * v12);
    if ( v13 )
    {
      if ( *((_DWORD *)v13 + 1) == a2 )
        break;
    }
    if ( ++v12 >= v11 )
      goto LABEL_65;
  }
  if ( v12 == -1 )
  {
LABEL_65:
    PenSession = CServiceModule::CreatePenSession(this, a2);
    v10 = WPP_GLOBAL_Control;
    v13 = PenSession;
  }
  if ( v10 != (_BYTE *)&WPP_GLOBAL_Control && (v10[28] & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v10 + 2),
      37LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::EnsurePenSession");
    v10 = WPP_GLOBAL_Control;
  }
  if ( v13 )
  {
    if ( !a2 )
      goto LABEL_34;
    v14 = 0;
    if ( !*((_DWORD *)this + 17) && (a3 & 0xFFFFFFFD) == 0 )
    {
      if ( (unsigned int)CPenSession::Initialize(v13) )
      {
        v14 = 1;
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          45,
          (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
          a2);
      }
    }
    if ( !a3 || a6 && a3 == 2 || !a4 || a2 == WTSGetActiveConsoleSessionId() )
    {
      if ( !(unsigned int)CPenSession::SystemInitialize(v13)
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          46,
          (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
          a2);
      }
      *(__m128i *)&v34[4] = _mm_load_si128((const __m128i *)&_xmm);
      *(_DWORD *)&v34[20] = 0;
      *(_DWORD *)v34 = 1;
      if ( *((_DWORD *)this + 17) )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
          0LL);
        CServiceModule::StartPenProcessAsSystem(
          this,
          *((const struct CPenProcessInfo **)this + 71),
          v13,
          (const struct CPenProcessStartInfo *)v34);
      }
      else if ( *((_BYTE *)v13 + 9)
             && !CServiceModule::FindPenProcess(
                   this,
                   *((const struct CPenProcessInfo **)this + 72),
                   *((_DWORD *)v13 + 1)) )
      {
        CServiceModule::OnSystemTabtipRequest(v33, v13);
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
        0LL);
      CServiceModule::_ProcessSessionEvents((CServiceModule *)&_Module, v13);
    }
    if ( !v14 || a3 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
        return;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
        goto LABEL_34;
      WPP_SF_sll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        47,
        v16,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        a2,
        a3);
    }
    else
    {
      LOBYTE(v15) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetImpl'::`2'::impl,
        v15);
      v17 = *((_DWORD *)this + 95);
      v18 = 0;
      v19 = *((_DWORD *)v13 + 1);
      if ( v17 )
      {
        while ( 1 )
        {
          v20 = *(_QWORD *)(*((_QWORD *)this + 46) + 8LL * v18);
          if ( v20 )
          {
            if ( *(_DWORD *)(v20 + 32) == v19 && *(_QWORD *)v20 == *((_QWORD *)this + 75) )
              break;
          }
          if ( ++v18 >= v17 )
            goto LABEL_44;
        }
      }
      else
      {
LABEL_44:
        v20 = 0LL;
      }
      v21 = *((_DWORD *)this + 95);
      if ( v20 )
      {
        *((_DWORD *)this + 193) = 0;
        SetEvent(*((HANDLE *)this + 87));
        SH<void *,SH_HANDLE>::Reset((char *)this + 648);
        CServiceModule::_RemovePenProcessesWorker(this, 1, 12, v19);
        v17 = *((_DWORD *)this + 95);
        v21 = v17;
      }
      v22 = *((_DWORD *)v13 + 1);
      v23 = 0;
      if ( v21 )
      {
        while ( 1 )
        {
          v24 = *(_QWORD *)(*((_QWORD *)this + 46) + 8LL * v23);
          if ( v24 )
          {
            if ( *(_DWORD *)(v24 + 32) == v22 && *(_QWORD *)v24 == *((_QWORD *)this + 74) )
              break;
          }
          if ( ++v23 >= v17 )
            goto LABEL_52;
        }
        *((_DWORD *)this + 192) = 0;
        SetEvent(*((HANDLE *)this + 86));
        SH<void *,SH_HANDLE>::Reset((char *)this + 640);
        CServiceModule::_RemovePenProcessesWorker(this, 1, 4, v22);
      }
LABEL_52:
      v25 = (const struct CPenProcessInfo *)*((_QWORD *)this + 73);
      *(_QWORD *)&v34[16] = 1LL;
      *(_OWORD *)v34 = 0LL;
      CServiceModule::StartPenProcessAsUser((HANDLE *)this, v25, v13, (const struct CPenProcessStartInfo *)v34);
      v26 = *((_DWORD *)v13 + 1);
      LOBYTE(v27) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CtfmonWatchDog>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CtfmonWatchDog>::GetImpl'::`2'::impl,
        v27);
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
        v28 = operator new(0x10uLL);
        *v28 = 3;
        v28[1] = v26;
        *((_QWORD *)v28 + 1) = this;
        *((_QWORD *)this + 79) = 0LL;
        Thread = CreateThread(0LL, 0LL, CServiceModule::StaticWatchDogThreadProc, v28, 0, 0LL);
        *((_QWORD *)this + 79) = Thread;
        if ( Thread )
          *((_DWORD *)this + 197) = 1;
      }
      v30 = (const struct CPenProcessInfo *)*((_QWORD *)this + 70);
      *(_QWORD *)&v34[16] = 1LL;
      *(_OWORD *)v34 = 0LL;
      CServiceModule::StartPenProcessAsUser((HANDLE *)this, v30, v13, (const struct CPenProcessStartInfo *)v34);
    }
    goto LABEL_58;
  }
  if ( v10 == (_BYTE *)&WPP_GLOBAL_Control )
    return;
  if ( (v10[28] & 4) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)v10 + 2),
      48,
      (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2);
LABEL_58:
    v10 = WPP_GLOBAL_Control;
  }
LABEL_34:
  if ( v10 != (_BYTE *)&WPP_GLOBAL_Control && (v10[28] & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v10 + 2),
      50LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
}
