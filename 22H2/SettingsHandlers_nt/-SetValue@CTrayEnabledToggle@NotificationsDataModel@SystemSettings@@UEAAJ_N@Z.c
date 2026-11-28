/*
 * XREFs of ?SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800AE6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18005ADD8 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z @ 0x1800AD120 (-SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEB.c)
 *     ?Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800AD374 (-Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayEnabledToggle::SetValue(
        SystemSettings::NotificationsDataModel::CTrayEnabledToggle *this,
        unsigned __int8 a2)
{
  int v2; // edi
  __int64 v3; // rbx
  RTL_SRWLOCK *v4; // rsi
  int v5; // eax
  int v6; // ebx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( !HIBYTE(word_18033E070) )
    goto LABEL_8;
  v3 = qword_18033E068;
  v4 = (RTL_SRWLOCK *)(qword_18033E068 + 16);
  AcquireSRWLockExclusive((PSRWLOCK)(qword_18033E068 + 16));
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 32) + 48LL))(*(_QWORD *)(v3 + 32), v2 ^ 1u);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v5);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v6);
  else
LABEL_8:
    v6 = 0;
  if ( v6 >= 0 )
  {
    byte_18033E138 = v2 ^ 1;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton);
    v8 = (_DWORD *)*((_QWORD *)SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance()
                   + 1);
    if ( v8 )
    {
      if ( *v8 )
      {
        SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance();
        SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged_(v9, 2, v2);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x135,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
}
