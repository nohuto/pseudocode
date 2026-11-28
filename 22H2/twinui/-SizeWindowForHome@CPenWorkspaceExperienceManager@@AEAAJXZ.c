/*
 * XREFs of ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180216338
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180017B60 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180213400 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180214290 (-OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@H@Z @ 0x1802103DC (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1802110FC (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4E.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x180211CFC (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180214C74 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180215548 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x1802158DC (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18022B970 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForHome(POINT *this)
{
  int *v2; // r14
  HMONITOR v3; // rsi
  int MonitorInformation; // eax
  __int64 v5; // r8
  unsigned int v6; // edi
  char v8; // di
  HMONITOR v9; // r8
  int v10; // r15d
  HMONITOR v11; // r8
  int v12; // r12d
  HMONITOR v13; // r8
  int v14; // esi
  bool IsLockScreenActive; // al
  int v16; // r8d
  struct tagRECT *v17; // rax
  __int64 v18; // rdx
  LONG v19; // eax
  LONG v20; // ecx
  int v21; // eax
  unsigned int v22; // esi
  int v23; // eax
  struct tagRECT v24; // [rsp+40h] [rbp-20h] BYREF
  struct tagRECT v25; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = (int *)&this[73];
  v3 = MonitorFromPoint(this[59], 2u);
  MonitorInformation = CPenWorkspaceExperienceManager::GetMonitorInformation(
                         (CPenWorkspaceExperienceManager *)this,
                         v3,
                         &v24,
                         &v25,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&this[73]);
  v6 = MonitorInformation;
  if ( MonitorInformation >= 0 )
  {
    v8 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
      1u,
      v5);
    v10 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x176, (int)v3, v9);
    v12 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x34, (int)v3, v11);
    v14 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)8, (int)v3, v13);
    IsLockScreenActive = CPenWorkspaceExperienceManager::IsLockScreenActive();
    v16 = *v2;
    if ( IsLockScreenActive )
    {
      v17 = (struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                                (__int64)this,
                                &v25.left,
                                v16,
                                v10,
                                v12,
                                &v24,
                                v14);
    }
    else
    {
      v17 = (struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                                (__int64)this,
                                &v24.left,
                                v16,
                                v10,
                                v12,
                                &v25,
                                v14);
      v8 = 0;
    }
    v24 = *v17;
    BYTE1(this[74].x) = v8;
    v18 = HIDWORD(*(_QWORD *)&v24.left);
    v19 = v24.right - v24.left;
    v20 = v24.bottom - v24.top;
    this[61].x = v24.left;
    this[60].y = v20;
    this[61].y = v18;
    this[60].x = v19;
    LOBYTE(this[74].x) = 0;
    v21 = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)this);
    v22 = v21;
    if ( v21 >= 0 )
    {
      v23 = CPenWorkspaceExperienceManager::SetHomePositionInApp((CPenWorkspaceExperienceManager *)this);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x850,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v23);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84F,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v21);
      return v22;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82A,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation);
    return v6;
  }
}
