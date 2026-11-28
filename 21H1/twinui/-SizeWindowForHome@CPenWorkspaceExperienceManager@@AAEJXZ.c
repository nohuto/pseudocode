/*
 * XREFs of ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025438C
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x100A0A50 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 *     ?OnViewCreated@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10252FC0 (-OnViewCreated@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAE_NXZ @ 0x1013BF91 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@_ea_1013BF91.c)
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AAE?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@H@Z @ 0x102505A0 (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AAE-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@H.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@PAUtagRECT@@1PAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x10250BF9 (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@PAUtagRECT@@1PAW4EDGEU.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CG_NXZ @ 0x1025132C (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CG_NXZ.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102536DB (-PositionWindowCore@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z @ 0x10253C92 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z.c)
 *     InitDPI @ 0x103E1199 (InitDPI.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::SizeWindowForHome(CPenWorkspaceExperienceManager *this)
{
  HMONITOR v2; // esi
  void *MonitorInformation; // eax
  void *v4; // edi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  bool IsLockScreenActive; // al
  int *v10; // esi
  char v11; // al
  LONG *v12; // esi
  LONG left; // edi
  LONG top; // ecx
  LONG v15; // eax
  void *v16; // eax
  void *v17; // esi
  void *v18; // eax
  int v19; // [esp-20h] [ebp-98h]
  unsigned int v20; // [esp+0h] [ebp-78h]
  const char *v21; // [esp+4h] [ebp-74h]
  int v22; // [esp+8h] [ebp-70h]
  int v23[4]; // [esp+10h] [ebp-68h] BYREF
  int v24[4]; // [esp+20h] [ebp-58h] BYREF
  struct tagRECT v25; // [esp+30h] [ebp-48h] BYREF
  char v26[4]; // [esp+40h] [ebp-38h] BYREF
  char v27[4]; // [esp+44h] [ebp-34h] BYREF
  char v28[4]; // [esp+48h] [ebp-30h] BYREF
  struct tagRECT v29; // [esp+4Ch] [ebp-2Ch] BYREF
  int nNumerator; // [esp+5Ch] [ebp-1Ch] BYREF
  int v31; // [esp+60h] [ebp-18h] BYREF
  int v32[4]; // [esp+64h] [ebp-14h] BYREF
  int v33; // [esp+74h] [ebp-4h]
  void *retaddr; // [esp+7Ch] [ebp+4h]

  v2 = MonitorFromPoint(*(POINT *)((char *)this + 332), 2u);
  MonitorInformation = (void *)CPenWorkspaceExperienceManager::GetMonitorInformation(
                                 this,
                                 v2,
                                 &v29,
                                 &v25,
                                 (CPenWorkspaceExperienceManager *)((char *)this + 420));
  v4 = MonitorInformation;
  if ( (int)MonitorInformation >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabledPreCheck(`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl);
    v33 = 2;
    if ( v2 && (int)GetDpiForMonitor(v2, 0, &nNumerator, v28) >= 0 )
    {
      v6 = nNumerator;
    }
    else
    {
      InitDPI();
      v6 = dword_1043B940;
    }
    v33 = -1;
    nNumerator = MulDiv(374, v6, 96);
    v33 = 3;
    if ( v2 && (int)GetDpiForMonitor(v2, 0, &v31, v27) >= 0 )
    {
      v7 = v31;
    }
    else
    {
      InitDPI();
      v7 = dword_1043B940;
    }
    v33 = -1;
    v31 = MulDiv(52, v7, 96);
    v33 = 4;
    if ( v2 && (int)GetDpiForMonitor(v2, 0, v32, v26) >= 0 )
    {
      v8 = v32[0];
    }
    else
    {
      InitDPI();
      v8 = dword_1043B940;
    }
    v33 = -1;
    v32[0] = MulDiv(8, v8, 96);
    IsLockScreenActive = CPenWorkspaceExperienceManager::IsLockScreenActive();
    v19 = *((_DWORD *)this + 105);
    if ( IsLockScreenActive )
    {
      v10 = CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
              this,
              v24,
              v19,
              nNumerator,
              v31,
              v32[0],
              v29.left,
              v29.top,
              v29.right,
              v29.bottom);
      v11 = 1;
    }
    else
    {
      v10 = CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
              this,
              v23,
              v19,
              nNumerator,
              v31,
              v32[0],
              v25.left,
              v25.top,
              v25.right,
              v25.bottom);
      v11 = 0;
    }
    v29.left = *v10;
    v12 = v10 + 1;
    v29.top = *v12++;
    v29.right = *v12;
    v29.bottom = v12[1];
    *((_BYTE *)this + 429) = v11;
    left = v29.left;
    top = v29.top;
    *((_DWORD *)this + 85) = v29.right - v29.left;
    v15 = v29.bottom - top;
    *((_DWORD *)this + 88) = top;
    *((_DWORD *)this + 87) = left;
    *((_DWORD *)this + 86) = v15;
    *((_BYTE *)this + 428) = 0;
    v16 = CPenWorkspaceExperienceManager::PositionWindowCore(this);
    v17 = v16;
    if ( (int)v16 >= 0 )
    {
      v18 = (void *)CPenWorkspaceExperienceManager::SetHomePositionInApp(this, (int)this, left, v29.top);
      if ( (int)v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v18,
          v20,
          v21,
          v22);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        2127,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v16,
        v20,
        v21,
        v22);
      return v17;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      2090,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      MonitorInformation,
      v20,
      v21,
      v22);
    return v4;
  }
}
