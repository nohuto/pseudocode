/*
 * XREFs of ?s_ThreadProc@CChangeNotify@@SGKPAX@Z @ 0x6995DC10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?_MessagePump@CChangeNotify@@AAEXXZ @ 0x69935810 (-_MessagePump@CChangeNotify@@AAEXXZ.c)
 *     ?InitAliasFolderTable@CChangeNotify@@AAEXXZ @ 0x69945F8F (-InitAliasFolderTable@CChangeNotify@@AAEXXZ.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SGJH@Z @ 0x6995DD41 (-RegisterForHardwareNotifications@CMountPoint@@SGJH@Z.c)
 *     ?InitNotificationsThreadID@CMountPoint@@SGJXZ @ 0x6995DE0A (-InitNotificationsThreadID@CMountPoint@@SGJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InitCloudFilesInterruptSource@CChangeNotify@@AAEJXZ @ 0x69966135 (-InitCloudFilesInterruptSource@CChangeNotify@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileProgress@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69990F86 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileProgress@@@details@wil@@QAEX_NW4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ??_GCChangeNotify@@QAEPAXI@Z @ 0x69AB2E44 (--_GCChangeNotify@@QAEPAXI@Z.c)
 *     ?UninitNotificationsThreadID@CMountPoint@@SGXXZ @ 0x69B930C6 (-UninitNotificationsThreadID@CMountPoint@@SGXXZ.c)
 */

DWORD __thiscall CChangeNotify::s_ThreadProc(void *this, CChangeNotify *a2)
{
  HRESULT v2; // edi
  void *inited; // eax
  CChangeNotify *v4; // ecx
  unsigned int v6; // [esp+0h] [ebp-68h]
  struct wil::ThreadErrorContext *v7; // [esp+0h] [ebp-68h]
  int v8; // [esp+0h] [ebp-68h]
  const char *v9; // [esp+4h] [ebp-64h]
  unsigned int v10; // [esp+4h] [ebp-64h]
  int v11; // [esp+8h] [ebp-60h]
  const struct DiagnosticsInfo *v12; // [esp+8h] [ebp-60h]
  _BYTE v13[12]; // [esp+10h] [ebp-58h] BYREF
  struct DiagnosticsInfo v14; // [esp+1Ch] [ebp-4Ch] BYREF
  const char *v15; // [esp+24h] [ebp-44h]
  __int16 v16; // [esp+28h] [ebp-40h]
  CChangeNotify *v17; // [esp+2Ch] [ebp-3Ch]
  int v18; // [esp+30h] [ebp-38h] BYREF
  DWORD dwRegister; // [esp+34h] [ebp-34h] BYREF
  _BYTE v20[16]; // [esp+38h] [ebp-30h] BYREF
  _BYTE v21[28]; // [esp+48h] [ebp-20h] BYREF
  int v22; // [esp+64h] [ebp-4h]
  int retaddr; // [esp+6Ch] [ebp+4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_ChangeNotify_ChangeNotifyThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v17 = a2;
  v2 = CoRegisterClassObject(&CLSID_NotificationDataProvider, a2 != 0 ? (LPUNKNOWN)a2 + 2 : 0, 5u, 1u, &dwRegister);
  CChangeNotify::InitAliasFolderTable(a2);
  v14.cost = retaddr;
  v14.flags = (ULONG)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp";
  v15 = "Cloud Files Progress Initialization";
  v16 = 5875;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileProgress>::ReportUsage(1, retaddr, retaddr);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
  v22 = 0;
  inited = (void *)CChangeNotify::InitCloudFilesInterruptSource(v17);
  if ( (int)inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      inited,
      v6,
      v9,
      v11);
    wil::details::ReportFeatureError((wil::details *)0x5C951C, &v14, v7, v10, v12);
  }
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v13);
  v18 = 0;
  v22 = 1;
  CMountPoint::InitNotificationsThreadID();
  CMountPoint::RegisterForHardwareNotifications(v6);
  CChangeNotify::_MessagePump(v17);
  CMountPoint::RegisterForHardwareNotifications(v8);
  CMountPoint::UninitNotificationsThreadID();
  if ( v2 >= 0 )
    CoRevokeClassObject(dwRegister);
  v4 = v17;
  if ( v17 )
    CChangeNotify::`scalar deleting destructor'(v17, (unsigned int)v17);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v4,
      (const EVENT_DESCRIPTOR *)ShellTask_ChangeNotify_ChangeNotifyThread_Stop,
      (int)v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v18);
  return 0;
}
