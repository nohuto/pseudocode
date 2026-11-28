/*
 * XREFs of ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800A91F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1800A93E0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x1800A9CF4 (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x1800A9E18 (-InitNotificationsThreadID@CMountPoint@@SAJXZ.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800A9EE8 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileProgress@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800CBFC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileProgress@@@details@wil@@QEAAX_NW.c)
 *     ?InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ @ 0x1800D0374 (-InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x18029F63C (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 *     ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x1803BD7F4 (-UninitNotificationsThreadID@CMountPoint@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CChangeNotify::s_ThreadProc(CChangeNotify *a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // r14d
  CChangeNotify *v5; // rsi
  unsigned int v6; // edi
  unsigned int *v7; // rbx
  __int64 v8; // rdx
  bool v9; // dl
  int inited; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  __int64 v13; // r8
  CChangeNotify *v14; // rcx
  const struct DiagnosticsInfo *lpdwRegister; // [rsp+28h] [rbp-39h]
  int v17[2]; // [rsp+38h] [rbp-29h] BYREF
  int v18; // [rsp+44h] [rbp-1Dh]
  unsigned int v19[2]; // [rsp+48h] [rbp-19h] BYREF
  const char *v20; // [rsp+50h] [rbp-11h]
  const char *v21; // [rsp+58h] [rbp-9h]
  __int16 v22; // [rsp+60h] [rbp-1h]
  CChangeNotify *v23; // [rsp+68h] [rbp+7h]
  DWORD dwRegister; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+78h] [rbp+17h] BYREF
  _BYTE v26[16]; // [rsp+80h] [rbp+1Fh] BYREF
  _BYTE v27[16]; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_ChangeNotify_ChangeNotifyThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  v23 = a1;
  v4 = CoRegisterClassObject(
         &CLSID_NotificationDataProvider,
         (LPUNKNOWN)(((unsigned __int64)a1 + 16) & -(__int64)(a1 != 0LL)),
         5u,
         1u,
         &dwRegister);
  v5 = a1;
  v6 = 0;
  v7 = (unsigned int *)&unk_18062F200;
  do
  {
    CChangeNotify::AddSpecialAlias(v5, v7[1], *v7, v7[2]);
    ++v6;
    v7 += 3;
  }
  while ( v6 < 5 );
  *(_QWORD *)v19 = retaddr;
  v20 = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp";
  v21 = "Cloud Files Progress Initialization";
  v22 = 5872;
  LOBYTE(v8) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileProgress>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::GetImpl'::`2'::impl,
    v8);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v17, v9);
  inited = CChangeNotify::InitCloudFilesInterruptSource(v23);
  v11 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16F2,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (const char *)(unsigned int)inited);
    wil::details::ReportFeatureError(
      (wil::details *)v11,
      (int)v17,
      (struct wil::ThreadErrorContext *)0x5C951C,
      (unsigned int)v19,
      lpdwRegister);
  }
  if ( *(_QWORD *)v17 )
    *(_DWORD *)(*(_QWORD *)v17 + 16LL) = v18;
  v25 = 0LL;
  CMountPoint::InitNotificationsThreadID();
  CMountPoint::RegisterForHardwareNotifications(1);
  CChangeNotify::_MessagePump(v23);
  CMountPoint::RegisterForHardwareNotifications(0);
  CMountPoint::UninitNotificationsThreadID();
  if ( v4 >= 0 )
    CoRevokeClassObject(dwRegister);
  v14 = v23;
  if ( v23 )
    CChangeNotify::`scalar deleting destructor'(v23, v12);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v14,
      &ShellTask_ChangeNotify_ChangeNotifyThread_Stop,
      v13,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  return 0LL;
}
