/*
 * XREFs of ?OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z @ 0x100CAC50
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z @ 0x100CA1C0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z @ 0x100CA6F0 (-OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AAEXI@Z @ 0x1028E556 (-CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AAEXI@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AAEXXZ @ 0x1028E93D (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AAEXXZ.c)
 *     ?OnInputDialButton@CInputDialExperienceManager@@UAGJ_N@Z @ 0x1028FB50 (-OnInputDialButton@CInputDialExperienceManager@@UAGJ_N@Z.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UAGJXZ @ 0x1028FBD0 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UAGJXZ.c)
 *     ?OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UAGJUtagPOINT@@@Z @ 0x1028FC40 (-OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UAGJUtagPOINT@@@Z.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UAGJUtagPOINT@@UtagRECT@@@Z @ 0x1028FCD0 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UAGJUtagPOINT@@UtagRECT@@@Z.c)
 *     ?OnInputDialRotate@CInputDialExperienceManager@@UAGJH@Z @ 0x1028FD80 (-OnInputDialRotate@CInputDialExperienceManager@@UAGJH@Z.c)
 *     ?OnInputDialRoutedAway@CInputDialExperienceManager@@UAGJXZ @ 0x1028FDE0 (-OnInputDialRoutedAway@CInputDialExperienceManager@@UAGJXZ.c)
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UAGJXZ @ 0x1028FE40 (-OnInputDialRoutedTo@CInputDialExperienceManager@@UAGJXZ.c)
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UAGJ_N@Z @ 0x1028FEA0 (-OnInputDialSystemButton@CInputDialExperienceManager@@UAGJ_N@Z.c)
 *     ?OnInputDialTouch@CInputDialExperienceManager@@UAGJ_N@Z @ 0x1028FF20 (-OnInputDialTouch@CInputDialExperienceManager@@UAGJ_N@Z.c)
 */

int __stdcall CInputDialExperienceManager::OnMessage(
        CInputDialExperienceManager *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  void *v5; // eax
  void *v6; // eax
  void *v7; // eax
  int v8; // eax
  void *v9; // [esp+0h] [ebp-70h]
  const char *v10; // [esp+4h] [ebp-6Ch]
  const char *v11; // [esp+8h] [ebp-68h]
  _BYTE v12[4]; // [esp+Ch] [ebp-64h] BYREF
  struct tagPOINT v13; // [esp+10h] [ebp-60h]
  _BYTE v14[4]; // [esp+28h] [ebp-48h] BYREF
  struct tagPOINT v15; // [esp+2Ch] [ebp-44h]
  _BYTE v16[4]; // [esp+44h] [ebp-2Ch] BYREF
  struct tagRECT v17; // [esp+48h] [ebp-28h]

  if ( a2 > 0x2EE )
  {
    switch ( a2 )
    {
      case 0x2EFu:
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          "na",
          159,
          "OnMessage: rotate_raw=%d",
          a4);
        CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((CInputDialExperienceManager *)((char *)this - 28));
        v8 = a4 / *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 58) + 196) + 84);
        if ( v8 )
        {
          v5 = (void *)CInputDialExperienceManager::OnInputDialRotate(
                         (CInputDialExperienceManager *)((char *)this - 16),
                         v8);
          if ( (int)v5 < 0 )
            goto LABEL_45;
        }
        return 0;
      case 0x2F0u:
        v5 = (void *)CInputDialExperienceManager::OnInputDialButton(
                       (CInputDialExperienceManager *)((char *)this - 16),
                       0);
        if ( (int)v5 >= 0 )
          return 0;
        goto LABEL_45;
      case 0x2F1u:
        v5 = (void *)CInputDialExperienceManager::OnInputDialButton(
                       (CInputDialExperienceManager *)((char *)this - 16),
                       1);
        if ( (int)v5 >= 0 )
          return 0;
        goto LABEL_45;
      case 0x2F2u:
        if ( GetInteractiveControlInfo(a3, v14) && GetInteractiveControlDeviceInfo((unsigned __int16)a3, v16) )
        {
          v7 = (void *)CInputDialExperienceManager::OnInputDialOnScreenContactStart(
                         (CInputDialExperienceManager *)((char *)this - 16),
                         v15,
                         v17);
          if ( (int)v7 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
              v7,
              (unsigned int)v9,
              v10,
              (int)v11);
          return 0;
        }
        break;
      case 0x2F3u:
        v5 = (void *)CInputDialExperienceManager::OnInputDialOnScreenContactEnd((CInputDialExperienceManager *)((char *)this - 16));
        if ( (int)v5 >= 0 )
          return 0;
        goto LABEL_45;
      case 0x2F4u:
        if ( GetInteractiveControlInfo(a3, v12) )
        {
          v6 = (void *)CInputDialExperienceManager::OnInputDialOnScreenContactMove(
                         (CInputDialExperienceManager *)((char *)this - 16),
                         v13);
          if ( (int)v6 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
              v6,
              (unsigned int)v9,
              v10,
              (int)v11);
          return 0;
        }
        break;
      default:
        return 0;
    }
    wil::details::in1diag3::_Log_GetLastError(
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v9,
      (unsigned int)v10,
      v11);
    return 0;
  }
  switch ( a2 )
  {
    case 0x2EEu:
      v5 = (void *)CInputDialExperienceManager::OnInputDialSystemButton(
                     (CInputDialExperienceManager *)((char *)this - 16),
                     1);
      if ( (int)v5 >= 0 )
        return 0;
      goto LABEL_45;
    case 0x7Eu:
      *((_BYTE *)this + 212) = 1;
      CSingleViewShellExperience::DestroyView((CInputDialExperienceManager *)((char *)this + 36));
      return 0;
    case 0x2E8u:
      v5 = (void *)CInputDialExperienceManager::OnInputDialTouch((CInputDialExperienceManager *)((char *)this - 16), 1);
      if ( (int)v5 >= 0 )
        return 0;
      goto LABEL_45;
    case 0x2E9u:
      v5 = (void *)CInputDialExperienceManager::OnInputDialTouch((CInputDialExperienceManager *)((char *)this - 16), 0);
      if ( (int)v5 >= 0 )
        return 0;
      goto LABEL_45;
    case 0x2EBu:
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        "na",
        138,
        "OnMessage: WM_INTERACTIVECTRLROUTEDTO");
      CInputDialExperienceManager::CheckAndUpdateOnScreenState((CInputDialExperienceManager *)((char *)this - 28), a3);
      v5 = (void *)CInputDialExperienceManager::OnInputDialRoutedTo((CInputDialExperienceManager *)((char *)this - 16));
      if ( (int)v5 >= 0 )
        return 0;
      goto LABEL_45;
    case 0x2ECu:
      v5 = (void *)CInputDialExperienceManager::OnInputDialRoutedAway((CInputDialExperienceManager *)((char *)this - 16));
      if ( (int)v5 >= 0 )
        return 0;
LABEL_45:
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v5,
        (unsigned int)v9,
        v10,
        (int)v11);
      return 0;
    case 0x2EDu:
      v5 = (void *)CInputDialExperienceManager::OnInputDialSystemButton(
                     (CInputDialExperienceManager *)((char *)this - 16),
                     0);
      if ( (int)v5 < 0 )
        goto LABEL_45;
      break;
  }
  return 0;
}
