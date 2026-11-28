/*
 * XREFs of ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001AED0
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180002CE0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002EE0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180019AB8 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x1800062C0 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001E728 (WPP_SF_sd.c)
 */

void __fastcall CServiceModule::StartEnabledPenProcesses(CServiceModule *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax
  __int64 i; // rbx
  _QWORD *v5; // rax
  char LastError; // al
  __int64 v7; // rcx
  int pCount; // [rsp+20h] [rbp-50h]
  __int16 v9; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+32h] [rbp-3Eh]
  _BYTE v11[34]; // [rsp+42h] [rbp-2Eh]
  __int16 v12; // [rsp+64h] [rbp-Ch]
  __int16 v13; // [rsp+66h] [rbp-Ah]
  DWORD v14; // [rsp+98h] [rbp+28h] BYREF
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+A0h] [rbp+30h] BYREF

  v2 = WPP_GLOBAL_Control;
  v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v3 )
  {
    v9 = 56;
    *(_OWORD *)&v11[16] = 0LL;
    v10 = 0LL;
    v12 = 0;
    *(_QWORD *)v11 = 0LL;
    v13 = 0;
    *(_QWORD *)&v11[26] = 0x61A00020000LL;
    BYTE2(v10) = 1;
    *(_OWORD *)&v11[6] = MobTabEventGuid;
    WORD2(v10) = 1562;
    EtwLogTraceEvent(v3, &v9);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x10) != 0 )
    WPP_SF_s(
      v2[2],
      40LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
  v14 = 0;
  if ( WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &v14) )
  {
    for ( i = 0LL; ppSessionInfo && (unsigned int)i < v14; i = (unsigned int)(i + 1) )
      CServiceModule::_StartPenProcessesWorker(
        this,
        ppSessionInfo[i].SessionId,
        ppSessionInfo[i].State,
        1,
        pCount,
        *((_DWORD *)this + 17));
    WTSFreeMemory(ppSessionInfo);
    goto LABEL_15;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    goto LABEL_19;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      41,
      (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::StartEnabledPenProcesses",
      LastError);
LABEL_15:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      v5[2],
      42LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
    v5 = WPP_GLOBAL_Control;
  }
LABEL_19:
  v7 = v5[7];
  if ( v7 )
  {
    v9 = 56;
    *(_OWORD *)&v11[16] = 0LL;
    v10 = 0LL;
    v12 = 0;
    *(_QWORD *)v11 = 0LL;
    v13 = 0;
    *(_QWORD *)&v11[26] = 0x61A00020000LL;
    BYTE2(v10) = 2;
    *(_OWORD *)&v11[6] = MobTabEventGuid;
    WORD2(v10) = 1562;
    EtwLogTraceEvent(v7, &v9);
  }
}
