/*
 * XREFs of ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801792F4
 * Callers:
 *     ?SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801735C0 (-SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801737B0 (-SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x180173970 (-SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x180174690 (-SetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarFeeds@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x180174E10 (-SetValue@TaskbarFeeds@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarFeedsOpenOnHover@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x180175780 (-SetValue@TaskbarFeedsOpenOnHover@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarFeedsReduceUpdates@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x180175990 (-SetValue@TaskbarFeedsReduceUpdates@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x180175C20 (-SetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801767F0 (-SetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ShoulderTap@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x180176A00 (-SetValue@ShoulderTap@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x180179280 (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?GetFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA?AW4FeedsViewMode@@XZ @ 0x180179BA4 (-GetFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA-AW4FeedsViewMode@@XZ.c)
 *     ?EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180179C74 (-EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180179E10 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     ??$FeedsSettingChanged@AEBQEBGAEBQEBGHHAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG0$$QEAH1AEBJ@Z @ 0x18017A20C (--$FeedsSettingChanged@AEBQEBGAEBQEBGHHAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG0$$QEAH1AEBJ@Z.c)
 *     ??$FeedsDynamicContent_UserUnpinned@AEBQEBGPEBGAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG$$QEAPEBGAEBJ@Z @ 0x18017A394 (--$FeedsDynamicContent_UserUnpinned@AEBQEBGPEBGAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG$$QEAPEBGA.c)
 *     ??$_Notify@V_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@Z @ 0x18017A6A0 (--$_Notify@V_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@-$CSingletonHelper@W4TaskbarSettingsNoti.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18022BCD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1,
        int a2,
        unsigned __int8 a3)
{
  LPARAM v3; // rdi
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v5; // rcx
  int v6; // esi
  __int64 v7; // rdx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  LSTATUS v12; // ebx
  __int64 v13; // rdx
  unsigned __int32 v14; // eax
  __int64 v15; // rdx
  unsigned int *v16; // rax
  WPARAM v17; // r8
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  unsigned int v21; // eax
  int v22; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v23; // rcx
  unsigned int v24; // r14d
  unsigned int FeedsViewMode; // ebx
  unsigned int v26; // eax
  int v27; // ecx
  LSTATUS ValueW; // eax
  unsigned __int64 v29; // r9
  const WCHAR *v30; // rax
  unsigned int pvData[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *pcbData; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v33[2048]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1078h] [rbp+F78h]

  v3 = a3;
  v6 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  if ( v6 < 0 )
  {
    v7 = 125LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( a2 <= 7 )
  {
    if ( a2 != 7 )
    {
      if ( a2 )
      {
        v9 = a2 - 1;
        if ( v9 )
        {
          v10 = v9 - 3;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              if ( v11 == 1 )
              {
                v12 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v5);
                if ( v12 < 0 )
                {
                  v13 = 160LL;
LABEL_21:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v13,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
                    (const char *)(unsigned int)v12);
                  return (unsigned int)v12;
                }
                v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803429D8 + 32LL))(
                        qword_1803429D8,
                        (unsigned int)v3);
                if ( v12 < 0 )
                {
                  v13 = 161LL;
                  goto LABEL_21;
                }
              }
              return 0LL;
            }
            pvData[0] = v3;
            v14 = SHSetValueW(
                    HKEY_CURRENT_USER,
                    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                    L"TaskbarSmallIcons",
                    4u,
                    pvData,
                    4u);
            if ( v14 )
            {
              v15 = 149LL;
              return wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)v15,
                       (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
                       (const char *)v14);
            }
            pvData[1] = 1;
            v16 = &pvData[1];
LABEL_24:
            pcbData = v16;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::_Notify<_lambda_ef9bf926cf1ea6e8165c929277d35ea7_>(
              &SystemSettings::Taskbar::g_TaskbarSettingsSingleton,
              &pcbData);
            return 0LL;
          }
          pvData[1] = v3;
          v12 = SHSetValueW(
                  HKEY_CURRENT_USER,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                  L"MMTaskbarEnabled",
                  4u,
                  &pvData[1],
                  4u);
          if ( v12 < 0 )
          {
            v13 = 139LL;
            goto LABEL_21;
          }
          pvData[0] = 0;
LABEL_23:
          v16 = pvData;
          goto LABEL_24;
        }
        v17 = 4LL;
      }
      else
      {
        v17 = 2LL;
      }
      SendMessageW(qword_1803429C8, 0x5CAu, v17, v3);
      return 0LL;
    }
    pvData[1] = v3;
    v14 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People\\ShoulderTap",
            L"ShoulderTap",
            4u,
            &pvData[1],
            4u);
    if ( v14 )
    {
      v15 = 168LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v15,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
               (const char *)v14);
    }
    pvData[0] = 4;
    goto LABEL_23;
  }
  v18 = a2 - 8;
  if ( v18 )
  {
    v19 = v18 - 2;
    if ( v19 )
    {
      v20 = v19 - 2;
      if ( v20 )
      {
        if ( v20 != 1 )
          return 0LL;
        v12 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureFeedsSettingsBroker(v5);
        if ( v12 < 0 )
        {
          v13 = 225LL;
          goto LABEL_21;
        }
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180342A60 + 88LL))(
                qword_180342A60,
                (unsigned int)v3);
        pvData[0] = v3;
        v6 = v21;
        pvData[1] = v21;
        LODWORD(pcbData) = v3 ^ 1;
        FeedsSettingsTelemetry::FeedsSettingChanged<unsigned short const * const &,unsigned short const * const &,int,int,long const &>(
          v3 ^ 1,
          (unsigned int)off_180278798,
          (unsigned int)&pcbData,
          (unsigned int)pvData,
          (__int64)&pvData[1]);
        if ( v6 < 0 )
        {
          v7 = 232LL;
          goto LABEL_3;
        }
      }
      else
      {
        v12 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureFeedsSettingsBroker(v5);
        if ( v12 < 0 )
        {
          v13 = 211LL;
          goto LABEL_21;
        }
        v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180342A60 + 80LL))(
                qword_180342A60,
                (unsigned int)v3);
        pvData[1] = v3;
        v6 = v22;
        LODWORD(pcbData) = v22;
        pvData[0] = v3 ^ 1;
        FeedsSettingsTelemetry::FeedsSettingChanged<unsigned short const * const &,unsigned short const * const &,int,int,long const &>(
          v3 ^ 1,
          (unsigned int)off_1802787A0,
          (unsigned int)pvData,
          (unsigned int)&pvData[1],
          (__int64)&pcbData);
        if ( v6 < 0 )
        {
          v7 = 218LL;
          goto LABEL_3;
        }
      }
    }
    else
    {
      v12 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureFeedsSettingsBroker(v5);
      if ( v12 < 0 )
      {
        v13 = 184LL;
        goto LABEL_21;
      }
      if ( (_BYTE)v3 )
      {
        pvData[0] = 0;
        if ( (int)SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureFeedsSettingsBroker(v23) >= 0 )
          (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)qword_180342A60 + 40LL))(qword_180342A60, pvData);
        v24 = pvData[0];
      }
      else
      {
        v24 = 2;
      }
      FeedsViewMode = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetFeedsViewMode();
      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180342A60 + 64LL))(qword_180342A60, v24);
      LODWORD(pcbData) = v24;
      v6 = v26;
      pvData[0] = v26;
      pvData[1] = FeedsViewMode;
      FeedsSettingsTelemetry::FeedsSettingChanged<unsigned short const * const &,unsigned short const * const &,int,int,long const &>(
        v27,
        (unsigned int)off_1802787A8,
        (unsigned int)&pvData[1],
        (unsigned int)&pcbData,
        (__int64)pvData);
      if ( !(_BYTE)v3 )
      {
        LODWORD(pcbData) = 4096;
        ValueW = RegGetValueW(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Feeds\\FeedRepositoryState",
                   L"FdHead",
                   2u,
                   0LL,
                   v33,
                   (LPDWORD)&pcbData);
        if ( ValueW )
          v33[0] = 0;
        v29 = (unsigned __int16)ValueW | 0x80070000;
        if ( ValueW <= 0 )
          v29 = (unsigned int)ValueW;
        if ( (v29 & 0x80000000) != 0LL )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xC8,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
            (const char *)v29);
        v30 = v33;
        if ( v6 < 0 )
          v30 = &pszDefault;
        pcbData = (void *)v30;
        FeedsSettingsTelemetry::FeedsDynamicContent_UserUnpinned<unsigned short const * const &,unsigned short const *,long const &>(
          &pszDefault,
          &pcbData,
          pvData);
      }
      if ( v6 < 0 )
      {
        v7 = 204LL;
        goto LABEL_3;
      }
    }
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
    return 0LL;
  }
  v12 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v5);
  if ( v12 < 0 )
  {
    v13 = 177LL;
    goto LABEL_21;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803429D8 + 48LL))(
          qword_1803429D8,
          (unsigned int)v3);
  if ( v12 < 0 )
  {
    v13 = 178LL;
    goto LABEL_21;
  }
  return 0LL;
}
