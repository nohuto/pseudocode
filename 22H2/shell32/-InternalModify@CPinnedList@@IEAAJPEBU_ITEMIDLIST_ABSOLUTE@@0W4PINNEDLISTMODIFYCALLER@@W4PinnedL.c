/*
 * XREFs of ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180496238
 * Callers:
 *     ?MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180497930 (-MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180497980 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x18000AE70 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18000AEC0 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000B890 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     _GetAppIDFromIDList @ 0x18000CDEC (_GetAppIDFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180039AC4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     GetPinSourceForPinnedItem @ 0x18004F4EC (GetPinSourceForPinnedItem.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x18004F88C (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 *     SHLogILFromFSIL @ 0x180066510 (SHLogILFromFSIL.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800B0DF4 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B1000 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B1020 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800C56F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x1800D6940 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z @ 0x18011FF28 (--$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069@@@details@wil@@QEAA_NXZ @ 0x180135CE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W32PTP@@@details@wil@@QEAA_NXZ @ 0x180135D24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W32PTP@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801DBCDC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801DD658 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil@@YAX0@ZU-$i.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x1804112C8 (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x180492CD0 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180492D08 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x180492F80 (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x180492FF8 (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180493030 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180493AF8 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x18049456C (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x18049542C (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x180497244 (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 *     ?IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804972A0 (-IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x18049821C (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z @ 0x18049842C (-PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000W4PINNEDLISTMODIFYCALLER@@@Z @ 0x18049852C (-PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000W4PINNEDLISTMODIFYCALLER.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180498660 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerUsageTracking@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180498A4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerUsageTracking@@@details@wil@@QEAA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180498C38 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_N.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180498F24 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x180499338 (SetPinSourceForPinnedItem.c)
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z @ 0x180499408 (-SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z.c)
 *     ?StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ @ 0x180499598 (-StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180499768 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180499CCC (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x180499EB4 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x180499F50 (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18049A728 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?get@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AXXZ@Z @ 0x18049B04C (-get@-$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AX.c)
 */

// Hidden C++ exception states: #wind=28
__int64 __fastcall CPinnedList::InternalModify(
        struct CPinnedList *a1,
        ITEMIDLIST *a2,
        ITEMIDLIST *a3,
        unsigned int a4,
        int a5)
{
  const ITEMIDLIST *v6; // rsi
  __int64 v9; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v10; // rdi
  ITEMIDLIST *v11; // rax
  ITEMIDLIST *v12; // rax
  const WCHAR *v13; // rax
  wil::details *Mutex; // rax
  __int64 v15; // rdx
  wil::details *v16; // rcx
  __int64 v17; // r8
  const char *v18; // r9
  signed int LastErrorFailHr; // r14d
  wil::details *v20; // rbx
  wil::details **v21; // r15
  __int64 v22; // rdx
  int TimestampFromPidl; // eax
  void *v24; // rcx
  int v25; // r15d
  LPWSTR *v26; // rbx
  void *v27; // rdx
  wil::TraceLoggingProvider *v28; // rax
  void (__fastcall *v29)(char *, struct _ITEMIDLIST_ABSOLUTE *, wchar_t **); // rbx
  const struct _ITEMIDLIST_RELATIVE *v30; // rdx
  __int64 v31; // rdx
  wchar_t *v32; // rdx
  __int64 v33; // rbx
  int ActivationFactory; // ebx
  _FILETIME v35; // rbx
  __int64 (__fastcall *v36)(_FILETIME, GUID *, LPVOID *); // rsi
  unsigned __int16 **v37; // r9
  unsigned int v38; // r8d
  LPVOID v39; // rbx
  __int64 (__fastcall *v40)(LPVOID, PVOID, PVOID); // r14
  PVOID Reserved1; // rsi
  unsigned int v42; // r8d
  HSTRING_HEADER *v43; // rax
  LPWSTR *v44; // rax
  LPWSTR *v45; // rbx
  __int64 v46; // r8
  __int64 v47; // rdx
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  void (__fastcall *v50)(char *, struct _ITEMIDLIST_ABSOLUTE *, unsigned __int16 *); // rbx
  int v51; // eax
  __int64 v52; // rdx
  void *v53; // rdx
  char v54[8]; // [rsp+28h] [rbp-D8h]
  bool v55; // [rsp+30h] [rbp-D0h]
  TaskbarPinHelper *v57; // [rsp+38h] [rbp-C8h]
  wil::details *v58; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v59; // [rsp+48h] [rbp-B8h] BYREF
  wil::details *v60; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER v61; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER v62; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v63; // [rsp+98h] [rbp-68h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v65; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v67[4]; // [rsp+B8h] [rbp-48h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v68; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v69; // [rsp+C8h] [rbp-38h]
  LPWSTR *ppwsz; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t *Str; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v72; // [rsp+E0h] [rbp-20h]
  __int64 v73; // [rsp+E8h] [rbp-18h]
  struct _ITEMIDLIST_ABSOLUTE *v74; // [rsp+F0h] [rbp-10h] BYREF
  HDSA hdsa[2]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int16 *v76; // [rsp+108h] [rbp+8h] BYREF
  __int64 v77; // [rsp+110h] [rbp+10h]
  __int64 v78; // [rsp+118h] [rbp+18h]
  HSTRING_HEADER hstringHeader; // [rsp+120h] [rbp+20h] BYREF
  __int64 v80; // [rsp+138h] [rbp+38h]
  unsigned __int16 *v81; // [rsp+140h] [rbp+40h] BYREF
  __int64 v82; // [rsp+148h] [rbp+48h]
  __int64 v83; // [rsp+150h] [rbp+50h]
  unsigned __int16 *v84; // [rsp+158h] [rbp+58h] BYREF
  __int64 v85; // [rsp+160h] [rbp+60h]
  __int64 v86; // [rsp+168h] [rbp+68h]
  _QWORD v87[40]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR psz[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR Filename[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+728h] [rbp+628h]

  v6 = a2;
  v57 = (TaskbarPinHelper *)a2;
  if ( (*(unsigned int (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 112LL))(a1) )
    return 2147942405LL;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v87);
  v87[0] = &TaskbarPinningTelemetry::PinningActivity::`vftable';
  TaskbarPinningTelemetry::PinningActivity::StartActivity((TaskbarPinningTelemetry::PinningActivity *)v87);
  v59 = 0LL;
  v65 = 0LL;
  v10 = 0LL;
  v74 = 0LL;
  if ( v6 )
  {
    v11 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)v6, v9);
    v59 = v11;
    if ( v11 )
      v6 = v11;
    v57 = (TaskbarPinHelper *)v6;
  }
  if ( (unsigned __int64)a3 >= 0x10000 )
  {
    v12 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)a3, v9);
    v65 = v12;
    if ( v12 )
      a3 = v12;
  }
  v60 = 0LL;
  v13 = (const WCHAR *)(*(__int64 (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 200LL))(a1);
  Mutex = (wil::details *)CreateMutexExW(0LL, v13, 0, 0x1F0001u);
  if ( Mutex )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v60,
      Mutex);
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v16, v15, v17, v18);
  }
  v20 = 0LL;
  v58 = 0LL;
  if ( LastErrorFailHr >= 0 )
  {
    v21 = (wil::details **)wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
                             (HANDLE *)&v60,
                             &ppwsz);
    if ( &v58 != v21 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>::reset(
        &v58,
        *v21);
      *v21 = 0LL;
      v20 = v58;
    }
    if ( ppwsz )
    {
      SystemTimeAsFileTime = (_FILETIME)ppwsz;
      v63 = (struct _ITEMIDLIST_ABSOLUTE *)wil::details::ReleaseMutex;
      wistd::invoke<void (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v63, &SystemTimeAsFileTime);
    }
    if ( !v20 )
      LastErrorFailHr = -2147019873;
  }
  *(_OWORD *)hdsa = 0LL;
  if ( LastErrorFailHr >= 0 && CPinList::Load((CPinList *)hdsa, a1) >= 0 )
  {
    v55 = 0;
    v63 = 0LL;
    if ( !v6 )
    {
      if ( a3 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W32PTP>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_W32PTP>::GetImpl'::`2'::impl) )
        {
          v25 = -2147467259;
        }
        else
        {
          v25 = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a1 + 96LL))(
                  a1,
                  psz,
                  260LL);
          if ( v25 >= 0 )
          {
            v44 = (LPWSTR *)operator new(8uLL);
            v45 = v44;
            ppwsz = v44;
            if ( v44 )
            {
              *v44 = 0LL;
            }
            else
            {
              v45 = 0LL;
              ppwsz = 0LL;
            }
            if ( v45 )
            {
              v25 = SHStrDupW(psz, v45);
              if ( v25 >= 0 )
              {
                v25 = CBackupLocationManager::CreateBackupLnk((CBackupLocationManager *)v45, a3, &v63);
                if ( v25 >= 0 )
                {
                  if ( (int)GetPinSourceForPinnedItem(a3, &pv) < 0 || (v46 = (unsigned int)pv, (_DWORD)pv == 6) )
                    v46 = 0LL;
                  v25 = SetPinSourceForPinnedItem(v63, &v63, v46);
                  LOBYTE(v47) = 1;
                  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerUsageTracking>::ReportUsage(
                    &`wil::Feature<__WilFeatureTraits_Feature_ExplorerUsageTracking>::GetImpl'::`2'::impl,
                    v47);
                  if ( v25 >= 0 )
                  {
                    SystemTimeAsFileTime = 0LL;
                    v25 = SetPinTimeForPinnedItem(v63, 0LL, (struct _ITEMIDLIST_ABSOLUTE **)&SystemTimeAsFileTime);
                    CoTaskMemFree(v63);
                    v63 = (struct _ITEMIDLIST_ABSOLUTE *)SystemTimeAsFileTime;
                    CoTaskMemFree(0LL);
                    if ( v25 >= 0 )
                    {
                      v25 = CacheAppIDInIDList(v63, &v63);
                      if ( v25 >= 0 )
                      {
                        appended = CPinList::AppendPidl((CPinList *)hdsa, a1, v63);
                        if ( appended < 0 )
                        {
                          v25 = -2147024882;
                        }
                        else
                        {
                          ItemPtr = (PINENTRY *)g_pfn_DSA_GetItemPtr(hdsa[0], appended);
                          PINENTRY::UpdateShellLink(ItemPtr);
                        }
                        if ( v25 >= 0 )
                        {
                          *(_QWORD *)v67 = 0LL;
                          v68 = 0LL;
                          v69 = 0LL;
                          v50 = *(void (__fastcall **)(char *, struct _ITEMIDLIST_ABSOLUTE *, unsigned __int16 *))(*((_QWORD *)a1 + 2) + 88LL);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v67);
                          v68 = (struct _ITEMIDLIST_ABSOLUTE *)-1LL;
                          v69 = -1LL;
                          v50((char *)a1 + 16, v63, v67);
                          if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
                            TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(v87, *(_QWORD *)v67, Filename, a4);
                          v25 = CPinList::Save((CPinList *)hdsa, a1);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v67);
                          v45 = ppwsz;
                        }
                      }
                    }
                  }
                }
              }
              CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v45);
            }
            else
            {
              v25 = -2147024882;
            }
            goto LABEL_105;
          }
        }
LABEL_111:
        CoTaskMemFree(v63);
        goto LABEL_113;
      }
      v25 = -2147024809;
      goto LABEL_105;
    }
    if ( a3 && ((unsigned __int64)a3 < 0x10000 || !ILIsEqual(v6, a3)) )
    {
      v55 = 1;
      (*(void (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 160LL))(a1);
    }
    LOBYTE(v22) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerUsageTracking>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_ExplorerUsageTracking>::GetImpl'::`2'::impl,
      v22);
    if ( (unsigned __int64)a3 >= 0x10000 )
    {
      SystemTimeAsFileTime = 0LL;
      TimestampFromPidl = GetTimestampFromPidl((__int64)v6, 3203334187LL, &SystemTimeAsFileTime);
      if ( TimestampFromPidl < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C,
          (__int64)"Shell\\inc\\PinningTimeHelpers.h",
          (const char *)(unsigned int)TimestampFromPidl);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      }
      v25 = SetPinTimeForPinnedItem((const struct _ITEMIDLIST_ABSOLUTE *)a3, &SystemTimeAsFileTime, &v74);
      v10 = v74;
      if ( v25 < 0 )
      {
LABEL_44:
        v28 = (wil::TraceLoggingProvider *)wil::details::static_lazy<TaskbarPinningTelemetry>::get(
                                             v24,
                                             _lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_);
        if ( wil::TraceLoggingProvider::IsEnabled_(v28, 0) )
        {
          Str = 0LL;
          v72 = 0LL;
          v73 = 0LL;
          if ( v63 )
          {
            v29 = *(void (__fastcall **)(char *, struct _ITEMIDLIST_ABSOLUTE *, wchar_t **))(*((_QWORD *)a1 + 2) + 88LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
            v72 = -1LL;
            v73 = -1LL;
            v29((char *)a1 + 16, v63, &Str);
            if ( Str && *Str )
            {
LABEL_52:
              if ( TaskbarPinHelper::IsPlaceholderPin(v57, v30) )
              {
                TaskbarPinningTelemetry::PinningActivity::PinnedListPlaceholderProcessed(
                  (TaskbarPinningTelemetry::PinningActivity *)v87,
                  Str,
                  v55);
              }
              else if ( v55 )
              {
                TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved(v87, Str, a4);
              }
              else
              {
                *(_QWORD *)v67 = 0LL;
                v68 = 0LL;
                v69 = 0LL;
                v84 = 0LL;
                v85 = 0LL;
                v86 = 0LL;
                v81 = 0LL;
                v82 = 0LL;
                v83 = 0LL;
                LOBYTE(v31) = 1;
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(
                  &`wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
                  v31);
                v32 = Str;
                if ( Str )
                {
                  if ( *Str )
                  {
                    (*(void (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 184LL))(a1);
                    v32 = Str;
                  }
                  if ( v32 && *v32 )
                  {
                    if ( SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(v32, v32) )
                    {
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v81);
                      v82 = -1LL;
                      v83 = -1LL;
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v84);
                      v85 = -1LL;
                      v86 = -1LL;
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v67);
                      v68 = (struct _ITEMIDLIST_ABSOLUTE *)-1LL;
                      v69 = -1LL;
                      TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(Str, v67, &v84, &v81);
                      SystemTimeAsFileTime = 0LL;
                      v80 = 0LL;
                      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                        &hstringHeader,
                        L"Windows.UI.StartScreen.SecondaryTile",
                        0x25u,
                        0x24u);
                      v33 = v80;
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
                      ActivationFactory = RoGetActivationFactory(
                                            v33,
                                            &GUID_57f52ca0_51bc_4abf_8ebf_627a0398b05a,
                                            &SystemTimeAsFileTime);
                      if ( ActivationFactory >= 0 )
                      {
                        pv = 0LL;
                        v35 = SystemTimeAsFileTime;
                        v36 = ***(__int64 (__fastcall ****)(_FILETIME, GUID *, LPVOID *))&SystemTimeAsFileTime;
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
                        ActivationFactory = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v36)(
                                              v35,
                                              &GUID_5365d67e_eedb_4ecd_a099_a195558a9f80,
                                              &pv);
                        if ( ActivationFactory >= 0 )
                        {
                          memset(&hstringHeader, 0, sizeof(hstringHeader));
                          v76 = 0LL;
                          v77 = 0LL;
                          v78 = 0LL;
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v76);
                          v77 = -1LL;
                          v78 = -1LL;
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                          ActivationFactory = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                Str,
                                                (unsigned __int16 *)&hstringHeader,
                                                &v76,
                                                v37);
                          if ( ActivationFactory >= 0 )
                          {
                            v39 = pv;
                            v40 = *(__int64 (__fastcall **)(LPVOID, PVOID, PVOID))(*(_QWORD *)pv + 72LL);
                            Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                          &v61,
                                          (const WCHAR **)&v76,
                                          v38)[1].Reserved.Reserved1;
                            v43 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                    &v62,
                                    (const WCHAR **)&hstringHeader,
                                    v42);
                            ActivationFactory = v40(v39, v43[1].Reserved.Reserved1, Reserved1);
                            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::GetImpl'::`2'::impl) )
                            {
                              *(_DWORD *)v54 = -2147023728;
                              wil::details::in1diag3::Log_IfFailedWithExpected(
                                retaddr,
                                (void *)0x50B,
                                (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                                (const char *)(unsigned int)ActivationFactory,
                                1u,
                                *(_QWORD *)v54);
                              ActivationFactory = 0;
                            }
                            else
                            {
                              v25 = ActivationFactory;
                            }
                          }
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v76);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                        }
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
                      }
                      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::GetImpl'::`2'::impl) )
                      {
                        if ( ActivationFactory < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            1303LL,
                            (__int64)"shell\\shell32\\pinnedlist.cpp",
                            (const char *)(unsigned int)ActivationFactory);
                      }
                      else
                      {
                        v25 = ActivationFactory;
                      }
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
                    }
                    v32 = Str;
                  }
                }
                TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(v87, v32, *(_QWORD *)v67, v84, v81, a4);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v81);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v84);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v67);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
              goto LABEL_105;
            }
            v6 = (const ITEMIDLIST *)v57;
          }
          pv = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
          if ( CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 1u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 &pv) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
            v72 = -1LL;
            v73 = -1LL;
            GetAppIDFromIDList((__int64)pv, v6, &Str, 0LL);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
          goto LABEL_52;
        }
LABEL_105:
        if ( v25 < 0 )
        {
          v6 = (const ITEMIDLIST *)v57;
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>::reset(
            &v58,
            0LL);
          v6 = (const ITEMIDLIST *)v57;
          if ( !v57 || (v51 = 1, a3) )
            v51 = 0;
          CPinnedList::_DoNotifyPinListChange(a1, v63, v51);
        }
        goto LABEL_111;
      }
      a3 = (ITEMIDLIST *)v74;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
      1u);
    if ( (unsigned __int64)a3 < 0x10000 )
    {
      v25 = CPinList::ReplacePidl(hdsa, a1, v6, a3, a5, &v63);
    }
    else
    {
      v25 = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a1 + 96LL))(a1, psz, 260LL);
      wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
      v26 = ppwsz;
      if ( ppwsz )
      {
        v25 = SHStrDupW(psz, ppwsz);
        v24 = 0LL;
        if ( v25 >= 0 )
        {
          pv = 0LL;
          *(_QWORD *)v67 = &pv;
          v68 = 0LL;
          LOBYTE(v69) = 1;
          v25 = CBackupLocationManager::CreateBackupLnk((CBackupLocationManager *)v26, a3, &v68);
          if ( (_BYTE)v69 )
          {
            v27 = **(void ***)v67;
            **(_QWORD **)v67 = v68;
            if ( v27 )
              CoTaskMemFree(v27);
          }
          if ( v25 >= 0 )
            v25 = CPinList::ReplacePidl(hdsa, a1, v6, pv, a5, &v63);
          v24 = pv;
          pv = 0LL;
          if ( v24 )
            CoTaskMemFree(v24);
        }
      }
      if ( v26 )
        CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v26);
    }
    goto LABEL_44;
  }
  v25 = -2147024882;
LABEL_113:
  CoTaskMemFree(v59);
  CoTaskMemFree(v65);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>::reset(
    &v58,
    0LL);
  v52 = (unsigned int)v25;
  if ( v6 && !a3 && v25 == -2147023728 )
    v52 = 0LL;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v87, v52);
  CPinList::~CPinList(hdsa);
  if ( v58 )
  {
    v65 = v58;
    v59 = wil::details::ReleaseMutex;
    wistd::invoke<void (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v59, &v65);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    &v60,
    v53);
  CoTaskMemFree(v10);
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v87);
  return (unsigned int)v25;
}
