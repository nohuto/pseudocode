/*
 * XREFs of ?DoGenericAsyncWork@RemoteDesktopUsersHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x1801B4D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x180073FEC (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?StartActivity@ShowUsersActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801B3058 (-StartActivity@ShowUsersActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSet.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801B35E4 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801B6898 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B6BE0 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopUsersHandler::DoGenericAsyncWork(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopUsersHandler *this)
{
  int v1; // ebx
  int v2[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v3; // [rsp+28h] [rbp-D8h]
  int *v4; // [rsp+30h] [rbp-D0h]
  __int64 v5; // [rsp+38h] [rbp-C8h]
  int v6; // [rsp+40h] [rbp-C0h]
  int *v7; // [rsp+48h] [rbp-B8h]
  int *v8; // [rsp+50h] [rbp-B0h]
  int v9; // [rsp+58h] [rbp-A8h] BYREF
  char v10; // [rsp+5Ch] [rbp-A4h]
  int v11; // [rsp+80h] [rbp-80h] BYREF
  const char *v12; // [rsp+88h] [rbp-78h]
  __int64 v13; // [rsp+90h] [rbp-70h]
  char v14; // [rsp+98h] [rbp-68h]
  int v15; // [rsp+A0h] [rbp-60h]
  int v16; // [rsp+A4h] [rbp-5Ch]
  _BYTE v17[144]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v18; // [rsp+138h] [rbp+38h]
  __int128 v19; // [rsp+140h] [rbp+40h]
  __int64 v20; // [rsp+150h] [rbp+50h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v3 = 0LL;
  v4 = v2;
  v5 = 0LL;
  v6 = 0;
  v7 = &v11;
  v8 = &v9;
  v9 = 0;
  v10 = 0;
  v14 = 0;
  v11 = 0;
  v12 = "ShowUsersActivity";
  v13 = 0LL;
  v15 = 1;
  v16 = 0;
  v18 = 0LL;
  memset_0(v17, 0, sizeof(v17));
  v19 = 0LL;
  v20 = 0LL;
  *(_QWORD *)v2 = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::ShowUsersActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::ShowUsersActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::ShowUsersActivity *)v2);
  if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
              0LL,
              (const WCHAR *)L"RemoteDesktopSelectUsers") >= 0 )
  {
    v1 = 0;
  }
  else
  {
    v1 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
      (const char *)0x80004005LL);
  }
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v1);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2);
  *(_QWORD *)v2 = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::ShowUsersActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v2);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v2);
}
