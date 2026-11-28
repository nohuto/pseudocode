/*
 * XREFs of ?IsChecked@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ @ 0x1801B49B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSharingStatus@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAAJXZ @ 0x1801AF168 (-GetSharingStatus@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAAJXZ.c)
 *     ?StartActivity@GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801B17C8 (-StartActivity@GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801B35E4 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801B6898 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B6BE0 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 *     ??$DiscoveryTelemetry@AEAPEA_N@GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAPEA_N@Z @ 0x1801B72C4 (--$DiscoveryTelemetry@AEAPEA_N@GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteD.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::IsChecked(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *this)
{
  int SharingStatus; // eax
  int v3; // ebx
  int v5; // [rsp+20h] [rbp-E0h] BYREF
  int *v6; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v8; // [rsp+50h] [rbp-B0h]
  int *v9; // [rsp+58h] [rbp-A8h]
  int *v10; // [rsp+60h] [rbp-A0h]
  int v11; // [rsp+68h] [rbp-98h] BYREF
  char v12; // [rsp+6Ch] [rbp-94h]
  int v13; // [rsp+90h] [rbp-70h] BYREF
  const char *v14; // [rsp+98h] [rbp-68h]
  __int64 v15; // [rsp+A0h] [rbp-60h]
  char v16; // [rsp+A8h] [rbp-58h]
  __int64 v17; // [rsp+B0h] [rbp-50h]
  _BYTE v18[144]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v19; // [rsp+148h] [rbp+48h]
  __int128 v20; // [rsp+150h] [rbp+50h]
  __int64 v21; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  LOBYTE(v5) = 0;
  v6 = &v5;
  v7[1] = 0LL;
  v7[2] = v7;
  v7[3] = 0LL;
  v8 = 0;
  v9 = &v13;
  v10 = &v11;
  v11 = 0;
  v12 = 0;
  v16 = 0;
  v13 = 0;
  v14 = "GetDiscoveryStatusActivity";
  v15 = 0LL;
  v17 = 1LL;
  v19 = 0LL;
  memset_0(v18, 0, sizeof(v18));
  v20 = 0LL;
  v21 = 0LL;
  v7[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity *)v7);
  LOBYTE(v5) = 0;
  SharingStatus = SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::GetSharingStatus(this);
  v3 = SharingStatus;
  if ( SharingStatus >= 0 )
  {
    if ( *((_DWORD *)this + 60) == 1 || *((_DWORD *)this + 61) == 1 )
      LOBYTE(v5) = 1;
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity::DiscoveryTelemetry<bool * &>(&v6);
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)SharingStatus);
  }
  v7[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v7);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v7);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v3);
  return v5;
}
