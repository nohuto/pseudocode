/*
 * XREFs of ?DoGenericAsyncWork@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x1801B5B20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x180073FEC (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?StartActivity@SetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801B2CC8 (-StartActivity@SetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@System.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801B35E4 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801B6898 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B6BE0 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::DoGenericAsyncWork(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this)
{
  int v2; // ebx
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // rdx
  int v5[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v6; // [rsp+30h] [rbp-D8h]
  int *v7; // [rsp+38h] [rbp-D0h]
  __int64 v8; // [rsp+40h] [rbp-C8h]
  __int64 v9; // [rsp+48h] [rbp-C0h]
  int *v10; // [rsp+50h] [rbp-B8h]
  int *v11; // [rsp+58h] [rbp-B0h]
  int v12; // [rsp+60h] [rbp-A8h] BYREF
  char v13; // [rsp+64h] [rbp-A4h]
  int v14; // [rsp+88h] [rbp-80h] BYREF
  const char *v15; // [rsp+90h] [rbp-78h]
  __int64 v16; // [rsp+98h] [rbp-70h]
  char v17; // [rsp+A0h] [rbp-68h]
  __int64 v18; // [rsp+A8h] [rbp-60h]
  _BYTE v19[144]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v20; // [rsp+140h] [rbp+38h]
  __int128 v21; // [rsp+148h] [rbp+40h]
  __int64 v22; // [rsp+158h] [rbp+50h]
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v6 = 0LL;
  v7 = v5;
  v8 = 0LL;
  LODWORD(v9) = 0;
  v10 = &v14;
  v11 = &v12;
  v12 = 0;
  v13 = 0;
  v17 = 0;
  v14 = 0;
  v15 = "SetNLAStatusActivity";
  v16 = 0LL;
  v18 = 1LL;
  v20 = 0LL;
  memset_0(v19, 0, sizeof(v19));
  v21 = 0LL;
  v22 = 0LL;
  *(_QWORD *)v5 = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetNLAStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetNLAStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetNLAStatusActivity *)v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  if ( *((_BYTE *)this + 256) )
  {
    if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                0LL,
                (const WCHAR *)L"RemoteDesktopTurnOnNla") >= 0 )
    {
      v2 = 0;
    }
    else
    {
      v2 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
        (const char *)0x80004005LL);
    }
    v3 = retaddr;
    if ( v2 < 0 )
    {
      v4 = 500LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        v3,
        (void *)v4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)v2);
    }
  }
  else
  {
    if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                0LL,
                (const WCHAR *)L"RemoteDesktopTurnOffNla") >= 0 )
    {
      v2 = 0;
    }
    else
    {
      v2 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
        (const char *)0x80004005LL);
    }
    v3 = retaddr;
    if ( v2 < 0 )
    {
      v4 = 504LL;
      goto LABEL_12;
    }
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
  *(_QWORD *)v5 = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::SetNLAStatusActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v5);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v5);
}
