/*
 * XREFs of ?SetShowFrequent@HomeFolderSettings@@SGX_N@Z @ 0x69D1019D
 * Callers:
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A3AA45 (--0-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A3D39C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A4618A (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A52426 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?ClearList@HomeFolderSettings@@SGJW4HomeFolderItemType@1@@Z @ 0x69D0FEC7 (-ClearList@HomeFolderSettings@@SGJW4HomeFolderItemType@1@@Z.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YGJPBG@Z @ 0x69D100A9 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YGJPBG@Z.c)
 *     ?ShouldShowFrequent@HomeFolderSettings@@SG_NXZ @ 0x69D103F4 (-ShouldShowFrequent@HomeFolderSettings@@SG_NXZ.c)
 *     ?StartActivity@SetShowFrequent@FileExplorerTelemetry@@QAEX_N@Z @ 0x69D10528 (-StartActivity@SetShowFrequent@FileExplorerTelemetry@@QAEX_N@Z.c)
 */

void __fastcall HomeFolderSettings::SetShowFrequent(bool a1)
{
  int v2; // ecx
  void *v3; // eax
  struct FileExplorerLogging *v4; // eax
  WPARAM v5; // [esp-8h] [ebp-E4h]
  const unsigned __int16 *v6; // [esp+0h] [ebp-DCh]
  LPARAM v7; // [esp+0h] [ebp-DCh]
  unsigned int v8; // [esp+0h] [ebp-DCh]
  unsigned int v9; // [esp+4h] [ebp-D8h]
  const char *v10; // [esp+4h] [ebp-D8h]
  int v11; // [esp+8h] [ebp-D4h]
  void **v12; // [esp+10h] [ebp-CCh] BYREF
  _BYTE v13[12]; // [esp+14h] [ebp-C8h] BYREF
  int v14; // [esp+20h] [ebp-BCh]
  int v15; // [esp+2Ch] [ebp-B0h]
  GUID ActivityId; // [esp+34h] [ebp-A8h] BYREF
  _BYTE v17[104]; // [esp+54h] [ebp-88h] BYREF
  volatile signed __int32 *v18; // [esp+BCh] [ebp-20h] BYREF
  char *v19[5]; // [esp+C8h] [ebp-14h] BYREF

  if ( a1 != HomeFolderSettings::ShouldShowFrequent() )
  {
    wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v12,
      (int)"SetShowFrequent",
      v2);
    v12 = &FileExplorerTelemetry::SetShowFrequent::`vftable';
    FileExplorerTelemetry::SetShowFrequent::StartActivity((FileExplorerTelemetry::SetShowFrequent *)&v12, a1);
    v19[4] = 0;
    SHRegSetDWORD(
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      HKEY_CURRENT_USER,
      L"ShowFrequent",
      (const unsigned __int16 *)a1,
      v6,
      v9);
    HomeFolderSettings::ClearList(0);
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0);
    HIDWORD(v5) = L"ShowFrequent";
    LODWORD(v5) = 0;
    SHSendMessageBroadcastW(0x1Au, v5, v7);
    v3 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(L"Microsoft.Windows.Explorer_RecentFiles");
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
        v3,
        v8,
        v10,
        v11);
    wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v12, 0);
    v12 = &FileExplorerTelemetry::SetShowFrequent::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v12);
    wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v19);
    wil::details::shared_buffer::reset(&v18);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
    if ( v15 == 1 )
    {
      v15 = 2;
      v4 = FileExplorerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v4 + 1), &ActivityId);
    }
    v15 = 3;
    if ( v14 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  }
}
