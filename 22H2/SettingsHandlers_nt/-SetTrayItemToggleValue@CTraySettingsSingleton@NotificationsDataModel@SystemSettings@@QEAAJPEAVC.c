/*
 * XREFs of ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z @ 0x1800AD684
 * Callers:
 *     ?DoGenericAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800AEAC0 (-DoGenericAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800AFC58 (--$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@No.c)
 *     ?StartActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800B05E0 (-StartActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Sys.c)
 *     ?Stop@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B07E4 (-Stop@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ??1?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800B0FAC (--1-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?Destroy@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800B1204 (-Destroy@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::SetTrayItemToggleValue(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this,
        struct SystemSettings::NotificationsDataModel::CTrayAppInfo *a2,
        char a3)
{
  __int64 v4; // rbx
  RTL_SRWLOCK *v5; // rsi
  int v6; // ebx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+60h] [rbp-A0h]
  int *v14; // [rsp+68h] [rbp-98h]
  int *v15; // [rsp+70h] [rbp-90h]
  int v16; // [rsp+78h] [rbp-88h] BYREF
  char v17; // [rsp+7Ch] [rbp-84h]
  int v18; // [rsp+A0h] [rbp-60h] BYREF
  const char *v19; // [rsp+A8h] [rbp-58h]
  __int64 v20; // [rsp+B0h] [rbp-50h]
  char v21; // [rsp+B8h] [rbp-48h]
  __int64 v22; // [rsp+C0h] [rbp-40h]
  _BYTE v23[144]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v24; // [rsp+158h] [rbp+58h]
  __int128 v25; // [rsp+160h] [rbp+60h]
  __int64 v26; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  LOBYTE(v9) = a3;
  v12[1] = 0LL;
  v12[2] = v12;
  v12[3] = 0LL;
  v13 = 0;
  v14 = &v18;
  v15 = &v16;
  v16 = 0;
  v17 = 0;
  v21 = 0;
  v18 = 0;
  v19 = "SysTrayIconToggle";
  v20 = 0LL;
  v22 = 1LL;
  v24 = 0LL;
  memset_0(v23, 0, sizeof(v23));
  v25 = 0LL;
  v26 = 0LL;
  v12[0] = &SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::`vftable';
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::StartActivity((SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle *)v12);
  if ( !HIBYTE(word_18033E070) )
  {
LABEL_10:
    wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v12);
    v6 = 0;
    goto LABEL_11;
  }
  *((_DWORD *)a2 + 16) = ((_BYTE)v9 != 0) + 1;
  v4 = qword_18033E068;
  v5 = (RTL_SRWLOCK *)(qword_18033E068 + 16);
  AcquireSRWLockExclusive((PSRWLOCK)(qword_18033E068 + 16));
  v11[1] = v5;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v4 + 32) + 40LL))(
         *(_QWORD *)(v4 + 32),
         ((unsigned __int64)a2 + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64));
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  if ( v6 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v7 = (*(__int64 (__fastcall **)(struct SystemSettings::NotificationsDataModel::CTrayAppInfo *, HSTRING *))(*(_QWORD *)a2 + 64LL))(
           a2,
           &string);
    if ( v7 >= 0 )
    {
      v11[0] = WindowsGetStringRawBuffer(string, 0LL);
      SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::SystrayIconSettingToggled<unsigned short const *,bool &>(
        v12,
        v11,
        &v9);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)(unsigned int)v7);
    }
    WindowsDeleteString(string);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x32,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)v6);
LABEL_11:
  v12[0] = &SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::`vftable';
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v12);
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(v12);
  return (unsigned int)v6;
}
