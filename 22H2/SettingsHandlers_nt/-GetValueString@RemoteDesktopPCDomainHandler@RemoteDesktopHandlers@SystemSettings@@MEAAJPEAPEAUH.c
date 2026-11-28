/*
 * XREFs of ?GetValueString@RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B3D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000EFF4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180017F14 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?StartActivity@GetPCNameActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801B143C (-StartActivity@GetPCNameActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSet.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801B2804 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801B5AB8 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B5E00 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler::GetValueString(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler *this,
        HSTRING *a2)
{
  const char *v3; // r9
  int LastError; // ebx
  DWORD nSize; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR *v8; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v9[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+60h] [rbp-A0h]
  int *v11; // [rsp+68h] [rbp-98h]
  int *v12; // [rsp+70h] [rbp-90h]
  int v13; // [rsp+78h] [rbp-88h] BYREF
  char v14; // [rsp+7Ch] [rbp-84h]
  int v15; // [rsp+A0h] [rbp-60h] BYREF
  const char *v16; // [rsp+A8h] [rbp-58h]
  __int64 v17; // [rsp+B0h] [rbp-50h]
  char v18; // [rsp+B8h] [rbp-48h]
  __int64 v19; // [rsp+C0h] [rbp-40h]
  _BYTE v20[144]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v21; // [rsp+158h] [rbp+58h]
  __int128 v22; // [rsp+160h] [rbp+60h]
  __int64 v23; // [rsp+170h] [rbp+70h]
  WCHAR Buffer[256]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+2A8h]

  v19 = 1LL;
  v9[1] = 0LL;
  v9[2] = v9;
  v9[3] = 0LL;
  v11 = &v15;
  v10 = 0;
  v12 = &v13;
  v13 = 0;
  v16 = "GetPCNameActivity";
  v14 = 0;
  v18 = 0;
  v15 = 0;
  v17 = 0LL;
  v21 = 0LL;
  memset_0(v20, 0, sizeof(v20));
  v23 = 0LL;
  v22 = 0LL;
  v9[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPCNameActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPCNameActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPCNameActivity *)v9);
  memset_0(Buffer, 0, sizeof(Buffer));
  nSize = 256;
  if ( GetComputerNameExW(ComputerNameDnsFullyQualified, Buffer, &nSize) )
  {
    string = 0LL;
    v8 = Buffer;
    LastError = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const WCHAR **)&v8);
    *a2 = string;
    string = 0LL;
    WindowsDeleteString(0LL);
    if ( LastError >= 0 )
    {
      wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v9);
      LastError = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)LastError);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x158,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
                  v3);
  }
  v9[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPCNameActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v9);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v9);
  return (unsigned int)LastError;
}
