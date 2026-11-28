/*
 * XREFs of ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE
 * Callers:
 *     ?MarkAsTombstone@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z @ 0x699A0FB0 (-MarkAsTombstone@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?Modify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C39EA0 (-Modify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CPinList@@QAE@XZ @ 0x698C4FD3 (--1CPinList@@QAE@XZ.c)
 *     ?Load@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x698C5027 (-Load@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _GetAppIDFromIDList @ 0x698FCAE4 (_GetAppIDFromIDList.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@2@PAKKH@Z @ 0x6990E25D (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@.c)
 *     GetPinSourceForPinnedItem @ 0x69916C46 (GetPinSourceForPinnedItem.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     _SHLogILFromFSIL@4 @ 0x69921730 (_SHLogILFromFSIL@4.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ??2@YAPAXI@Z @ 0x699566B0 (--2@YAPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAEXPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69969ADE (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@EU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@details@wil@@QAE@XZ @ 0x6996BE81 (--1-$out_param_t@V-$unique_ptr@$$BY0A@EU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ??1?$unique_any_t@V?$semaphore_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QAE@XZ @ 0x6996E824 (--1-$unique_any_t@V-$semaphore_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x6996E880 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-ReleaseMutex@details@wil@@.c)
 *     ??1?$CCoTaskMemPtr@U_ITEMIDLIST_RELATIVE@@@@QAE@XZ @ 0x6996F098 (--1-$CCoTaskMemPtr@U_ITEMIDLIST_RELATIVE@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699964F1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_N.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPAXIPBDJIZZ @ 0x6999B755 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPAXIPBDJIZZ.c)
 *     ?AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6999EBD4 (-AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Instance@TaskbarPinningTelemetry@@KGPAV1@XZ @ 0x699A0198 (-Instance@TaskbarPinningTelemetry@@KGPAV1@XZ.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerUsageTracking@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A15A5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerUsageTracking@@@details@wil@@QAEX.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A185D (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QAEX_NW.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069@@@details@wil@@QAE_NXZ @ 0x699A207F (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@QAEXPAX@Z @ 0x69A1E883 (-reset@-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-ReleaseMutex@details@wil@@YGX0@ZU-$int.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UISecondaryTileStaticsPrivate@StartScreen@UI@Internal@Windows@@@?$ComPtr@UISecondaryTileFactory@StartScreen@UI@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISecondaryTileStaticsPrivate@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C37877 (--$As@UISecondaryTileStaticsPrivate@StartScreen@UI@Internal@Windows@@@-$ComPtr@UISecondaryTileFa.c)
 *     ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SG?AV01@XZ @ 0x69C378A7 (--$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SG-AV01@XZ.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YG?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x69C37A6C (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YG-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QAE@XZ @ 0x69C37B98 (--1PinningActivity@TaskbarPinningTelemetry@@QAE@XZ.c)
 *     ??_GCBackupLocationManager@@QAEPAXI@Z @ 0x69C37CBB (--_GCBackupLocationManager@@QAEPAXI@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C384AC (-CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YGJPBGPAPAG1@Z @ 0x69C38900 (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?GetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@@Z @ 0x69C38D2D (-GetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@@Z.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YGJPBGPAPAG11@Z @ 0x69C38F84 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YGJPBGPAPAG11@Z.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YG_NPBG@Z @ 0x69C39B01 (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YG_NPBG@Z.c)
 *     ?IsPlaceholderPin@TaskbarPinHelper@@YG_NPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69C39B5D (-IsPlaceholderPin@TaskbarPinHelper@@YG_NPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3A29D (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG_N@Z @ 0x69C3A3F8 (-PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG_N@Z.c)
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG000W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3A4A1 (-PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG000W4PINNEDLISTMODIFYCALLER@@.c)
 *     ?Save@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x69C3A75C (-Save@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x69C3AB12 (SetPinSourceForPinnedItem.c)
 *     ?SetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@PAPAU1@@Z @ 0x69C3ABA5 (-SetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@PAPAU1@@Z.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69C3ADF9 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3B1F5 (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QAEJXZ @ 0x69C3B338 (-UpdateShellLink@PINENTRY@@QAEJXZ.c)
 *     _CacheAppIDInIDList @ 0x69C3B3CD (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69C3B7EE (-_DoNotifyPinListChange@CPinnedList@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?create@?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QAEJPBGKKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x69C3BD7F (-create@-$mutex_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@Y.c)
 */

int __thiscall CPinnedList::InternalModify(struct CPinnedList *this, const ITEMIDLIST *a2, int pidl2, int a4, int a5)
{
  struct CPinnedList *v5; // ebx
  struct _ITEMIDLIST_ABSOLUTE *v6; // edi
  int v7; // eax
  char *v9; // ecx
  ITEMIDLIST *v10; // eax
  void *v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // esi
  int *v15; // eax
  int v16; // ecx
  LPCITEMIDLIST v17; // esi
  int v18; // ecx
  unsigned int v19; // ecx
  LPWSTR *v20; // esi
  int v21; // edi
  wil::TraceLoggingProvider *v22; // eax
  struct CPinnedList *v23; // ebx
  void (__thiscall *v24)(_DWORD, char *, LPVOID, unsigned __int16 **); // edi
  int *v25; // eax
  int v26; // ecx
  int v27; // esi
  char *ActivationFactory; // esi
  void *v29; // esi
  int (__thiscall *v30)(_DWORD, void *, _DWORD, int); // ebx
  int v31; // edi
  int v32; // eax
  int v33; // eax
  int v34; // ebx
  LPWSTR *v35; // eax
  LPWSTR *v36; // esi
  unsigned int v37; // ecx
  int v38; // ecx
  int v39; // ebx
  int v40; // edi
  void *v41; // eax
  int v42; // ebx
  int appended; // eax
  PINENTRY *ItemPtr; // eax
  struct CPinnedList *v45; // ebx
  char *v46; // esi
  void (__thiscall *v47)(_DWORD, char *, LPVOID, int *); // edi
  BOOL v48; // eax
  int v49; // ecx
  int v50; // [esp-Ch] [ebp-800h]
  unsigned __int8 v51; // [esp-Ch] [ebp-800h]
  int v52; // [esp-8h] [ebp-7FCh]
  unsigned __int64 v53; // [esp-8h] [ebp-7FCh]
  int v54; // [esp-4h] [ebp-7F8h]
  const struct _ITEMIDLIST_ABSOLUTE *v55; // [esp+0h] [ebp-7F4h]
  struct _FILETIME *v56; // [esp+0h] [ebp-7F4h]
  SecondaryTileIdentifierHelpers *v57; // [esp+0h] [ebp-7F4h]
  unsigned __int16 **v58; // [esp+0h] [ebp-7F4h]
  const unsigned __int16 *v59; // [esp+0h] [ebp-7F4h]
  struct _FILETIME *v60; // [esp+4h] [ebp-7F0h]
  struct _ITEMIDLIST_ABSOLUTE **v61; // [esp+4h] [ebp-7F0h]
  const unsigned __int16 *v62; // [esp+4h] [ebp-7F0h]
  unsigned __int16 **v63; // [esp+4h] [ebp-7F0h]
  unsigned __int16 **v64; // [esp+4h] [ebp-7F0h]
  unsigned __int16 **v65; // [esp+8h] [ebp-7ECh]
  unsigned __int16 **v66; // [esp+8h] [ebp-7ECh]
  _BYTE v67[24]; // [esp+10h] [ebp-7E4h] BYREF
  _BYTE v68[24]; // [esp+28h] [ebp-7CCh] BYREF
  HSTRING_HEADER hstringHeader; // [esp+40h] [ebp-7B4h] BYREF
  int v70; // [esp+54h] [ebp-7A0h]
  void **v71; // [esp+58h] [ebp-79Ch] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v72; // [esp+5Ch] [ebp-798h] BYREF
  char v73; // [esp+60h] [ebp-794h]
  int v74; // [esp+64h] [ebp-790h] BYREF
  LPVOID v75; // [esp+68h] [ebp-78Ch]
  LPVOID v76; // [esp+6Ch] [ebp-788h]
  HANDLE v77; // [esp+70h] [ebp-784h] BYREF
  int v78; // [esp+74h] [ebp-780h] BYREF
  int v79; // [esp+78h] [ebp-77Ch] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v80; // [esp+7Ch] [ebp-778h]
  struct CPinnedList *v81; // [esp+80h] [ebp-774h]
  LPCITEMIDLIST pidl1; // [esp+84h] [ebp-770h]
  HRESULT BackupLnk; // [esp+88h] [ebp-76Ch]
  LPVOID pv; // [esp+8Ch] [ebp-768h] BYREF
  _BYTE v85[188]; // [esp+90h] [ebp-764h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+14Ch] [ebp-6A8h] BYREF
  int v87; // [esp+154h] [ebp-6A0h] BYREF
  int v88; // [esp+158h] [ebp-69Ch]
  int v89; // [esp+15Ch] [ebp-698h]
  int v90; // [esp+160h] [ebp-694h] BYREF
  int v91; // [esp+164h] [ebp-690h]
  int v92; // [esp+168h] [ebp-68Ch]
  int v93; // [esp+16Ch] [ebp-688h] BYREF
  int v94; // [esp+170h] [ebp-684h]
  int v95; // [esp+174h] [ebp-680h]
  unsigned __int16 v96[2]; // [esp+178h] [ebp-67Ch] BYREF
  int v97; // [esp+17Ch] [ebp-678h]
  int v98; // [esp+180h] [ebp-674h]
  int v99; // [esp+184h] [ebp-670h] BYREF
  int v100; // [esp+188h] [ebp-66Ch]
  int v101; // [esp+18Ch] [ebp-668h]
  int v102; // [esp+190h] [ebp-664h] BYREF
  int v103; // [esp+194h] [ebp-660h]
  int v104; // [esp+198h] [ebp-65Ch]
  LPWSTR *ppwsz; // [esp+19Ch] [ebp-658h] BYREF
  int v106; // [esp+1A0h] [ebp-654h] BYREF
  void *v107; // [esp+1A4h] [ebp-650h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v108; // [esp+1A8h] [ebp-64Ch] BYREF
  HDSA hdsa[2]; // [esp+1ACh] [ebp-648h] BYREF
  int v110; // [esp+1B4h] [ebp-640h] BYREF
  unsigned __int16 *v111; // [esp+1B8h] [ebp-63Ch] BYREF
  int v112; // [esp+1BCh] [ebp-638h]
  int v113; // [esp+1C0h] [ebp-634h]
  bool v114[4]; // [esp+1C4h] [ebp-630h] BYREF
  void *v115; // [esp+1C8h] [ebp-62Ch] BYREF
  WCHAR psz[260]; // [esp+1CCh] [ebp-628h] BYREF
  WCHAR v117[260]; // [esp+3D4h] [ebp-420h] BYREF
  WCHAR Filename[266]; // [esp+5DCh] [ebp-218h] BYREF
  int v119; // [esp+7F0h] [ebp-4h]
  wil::details::in1diag3 *retaddr; // [esp+7F8h] [ebp+4h]

  v5 = this;
  v81 = this;
  v6 = (struct _ITEMIDLIST_ABSOLUTE *)pidl2;
  pidl1 = a2;
  v7 = *(_DWORD *)this;
  v80 = (struct _ITEMIDLIST_ABSOLUTE *)pidl2;
  if ( (*(int (__thiscall **)(struct CPinnedList *))(v7 + 56))(this) )
    return -2147024891;
  TaskbarPinningTelemetry::PinningActivity::Start<>((TaskbarPinningTelemetry::PinningActivity *)v85);
  v119 = 0;
  v75 = 0;
  v76 = 0;
  v108 = 0;
  if ( pidl1 )
  {
    v10 = (ITEMIDLIST *)SHLogILFromFSIL(v9, (int)pidl1);
    v9 = (char *)v10;
    v75 = v10;
    if ( v10 )
      pidl1 = v10;
  }
  if ( (pidl2 & 0xFFFF0000) != 0 )
  {
    v11 = (void *)SHLogILFromFSIL(v9, pidl2);
    v76 = v11;
    if ( v11 )
    {
      v6 = (struct _ITEMIDLIST_ABSOLUTE *)v11;
      v80 = (struct _ITEMIDLIST_ABSOLUTE *)v11;
    }
  }
  v77 = 0;
  LOBYTE(v119) = 2;
  v12 = (*(int (__thiscall **)(struct CPinnedList *))(*(_DWORD *)v5 + 100))(v5);
  v13 = ((int (__thiscall *)(HANDLE *, int))wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create)(
          &v77,
          v12);
  v14 = 0;
  v115 = (void *)v13;
  v79 = 0;
  if ( v13 >= 0 )
  {
    v15 = wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
            &v77,
            &v74,
            v50,
            v52,
            v54);
    v78 = (int)v15;
    if ( &v79 != v15 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned int,2>,void *,void *,0,std::nullptr_t>>::reset(*v15);
      *(_DWORD *)v78 = 0;
      v14 = v79;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned int,2>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned int,2>,void *,void *,0,std::nullptr_t>>>(&v74);
    v13 = -2147019873;
    if ( v14 )
      v13 = (int)v115;
  }
  hdsa[0] = 0;
  hdsa[1] = 0;
  LOBYTE(v119) = 4;
  if ( v13 < 0 || CPinList::Load((IStream **)hdsa, v5) < 0 )
  {
    v34 = -2147024882;
    goto LABEL_102;
  }
  pv = 0;
  v17 = pidl1;
  v114[0] = 0;
  if ( pidl1 )
  {
    if ( v6 && (((unsigned int)v6 & 0xFFFF0000) == 0 || !ILIsEqual(pidl1, (LPCITEMIDLIST)v6)) )
    {
      v114[0] = 1;
      (*(void (__thiscall **)(struct CPinnedList *))(*(_DWORD *)v5 + 80))(v5);
      v17 = pidl1;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerUsageTracking>::ReportUsage(1, v16, v16);
    if ( v6 && ((unsigned int)v6 & 0xFFFF0000) != 0 )
    {
      SystemTimeAsFileTime.dwLowDateTime = 0;
      SystemTimeAsFileTime.dwHighDateTime = 0;
      if ( GetPinTimeForPinnedItem(v55, v60) < 0 )
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      BackupLnk = SetPinTimeForPinnedItem((const struct _ITEMIDLIST_ABSOLUTE *)&v108, v56, v61);
      if ( BackupLnk < 0 )
        goto LABEL_37;
      v6 = v108;
      v5 = v81;
      v80 = v108;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
      1u,
      v18,
      v18);
    if ( v6 && ((unsigned int)v6 & 0xFFFF0000) != 0 )
    {
      BackupLnk = (*(int (__thiscall **)(struct CPinnedList *, WCHAR *, int))(*(_DWORD *)v5 + 48))(v5, psz, 260);
      wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
      v20 = ppwsz;
      if ( ppwsz )
      {
        BackupLnk = SHStrDupW(psz, ppwsz);
        if ( BackupLnk >= 0 )
        {
          v107 = 0;
          v72 = 0;
          v71 = &v107;
          v73 = 1;
          LOBYTE(v119) = 7;
          v21 = CBackupLocationManager::CreateBackupLnk((CBackupLocationManager *)v20, v80, &v72);
          LOBYTE(v119) = 6;
          BackupLnk = v21;
          wil::details::out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>(&v71);
          if ( v21 >= 0 )
            BackupLnk = CPinList::ReplacePidl(hdsa, v81, pidl1, v107, a5, &pv);
          wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
            &v107,
            0);
        }
      }
      LOBYTE(v119) = 4;
      if ( v20 )
        CBackupLocationManager::`scalar deleting destructor'((CBackupLocationManager *)v20, v19);
    }
    else
    {
      BackupLnk = CPinList::ReplacePidl(hdsa, v5, v17, v6, a5, &pv);
    }
LABEL_37:
    v22 = TaskbarPinningTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v22, v51, v53) )
    {
      v111 = 0;
      v112 = 0;
      v113 = 0;
      v23 = v81;
      LOBYTE(v119) = 8;
      if ( pv )
      {
        v24 = *(void (__thiscall **)(_DWORD, char *, LPVOID, unsigned __int16 **))(*((_DWORD *)v81 + 2) + 44);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v111);
        v112 = -1;
        v113 = -1;
        v24(v24, (char *)v23 + 8, pv, &v111);
      }
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v111) )
      {
        v106 = 0;
        LOBYTE(v119) = 9;
        v25 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>(&v106);
        if ( CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0,
               1u,
               &_GUID_de25675a_72de_44b4_9373_05170450c140,
               (LPVOID *)v25) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v111);
          v112 = -1;
          v113 = -1;
          GetAppIDFromIDList(v106, pidl1, (unsigned __int16 *)&v111, 0);
        }
        LOBYTE(v119) = 8;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v106);
      }
      if ( TaskbarPinHelper::IsPlaceholderPin(v55, (const struct _ITEMIDLIST_RELATIVE *)v60) )
      {
        TaskbarPinningTelemetry::PinningActivity::PinnedListPlaceholderProcessed(
          (TaskbarPinningTelemetry::PinningActivity *)v85,
          v111,
          v114[0]);
      }
      else if ( v114[0] )
      {
        TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved(v85, v111, a4);
      }
      else
      {
        v90 = 0;
        v91 = 0;
        v92 = 0;
        v93 = 0;
        v94 = 0;
        v95 = 0;
        *(_DWORD *)v96 = 0;
        v97 = 0;
        v98 = 0;
        LOBYTE(v119) = 12;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(1, v26, v26);
        if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v111) )
          (*(void (__thiscall **)(struct CPinnedList *, unsigned __int16 *))(*(_DWORD *)v23 + 92))(v23, v111);
        if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v111)
          && SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(v57, v62) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v96);
          v97 = -1;
          v98 = -1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v93);
          v94 = -1;
          v95 = -1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v90);
          v91 = -1;
          v92 = -1;
          TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments((TaskbarTelemetryHelper *)&v93, v96, v58, v63, v65);
          v110 = 0;
          LOBYTE(v119) = 13;
          v70 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.UI.StartScreen.SecondaryTile",
            0x25u,
            0x24u);
          v27 = v70;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v110);
          ActivationFactory = (char *)RoGetActivationFactory(v27, &_GUID_57f52ca0_51bc_4abf_8ebf_627a0398b05a, &v110);
          if ( (int)ActivationFactory >= 0 )
          {
            v115 = 0;
            ActivationFactory = (char *)Microsoft::WRL::ComPtr<Windows::UI::StartScreen::ISecondaryTileFactory>::As<Windows::Internal::UI::StartScreen::ISecondaryTileStaticsPrivate>(&v115);
            if ( (int)ActivationFactory >= 0 )
            {
              v99 = 0;
              v100 = 0;
              v101 = 0;
              v102 = 0;
              v103 = 0;
              v104 = 0;
              LOBYTE(v119) = 16;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v102);
              v103 = -1;
              v104 = -1;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v99);
              v100 = -1;
              v101 = -1;
              ActivationFactory = (char *)SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                            (SecondaryTileIdentifierHelpers *)&v102,
                                            v59,
                                            v64,
                                            v66);
              if ( (int)ActivationFactory >= 0 )
              {
                v29 = v115;
                v30 = *(int (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)v115 + 36);
                v31 = *(_DWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v68, &v102, ppwsz) + 20);
                v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v67, &v99, ppwsz);
                LOBYTE(v119) = 18;
                v33 = v30(v30, v29, *(_DWORD *)(v32 + 20), v31);
                LOBYTE(v119) = 16;
                ActivationFactory = (char *)v33;
                if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::GetImpl'::`2'::impl) )
                {
                  wil::details::in1diag3::Log_IfFailedWithExpected(
                    retaddr,
                    (void *)0x4E9,
                    (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
                    ActivationFactory,
                    1u,
                    0x80070490);
                  ActivationFactory = 0;
                }
                else
                {
                  BackupLnk = (HRESULT)ActivationFactory;
                }
              }
              LOBYTE(v119) = 19;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v102);
              LOBYTE(v119) = 20;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v99);
            }
            LOBYTE(v119) = 13;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v115);
          }
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::GetImpl'::`2'::impl) )
          {
            if ( (int)ActivationFactory < 0 )
              wil::details::in1diag3::_Log_Hr(
                (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
                ActivationFactory,
                (unsigned int)v59,
                (const char *)v64,
                (int)v66);
          }
          else
          {
            BackupLnk = (HRESULT)ActivationFactory;
          }
          LOBYTE(v119) = 12;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v110);
        }
        TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(v85, v111, v90, v93, *(_DWORD *)v96, a4);
        LOBYTE(v119) = 21;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v96);
        LOBYTE(v119) = 22;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v93);
        LOBYTE(v119) = 23;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v90);
      }
      LOBYTE(v119) = 24;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v111);
      LOBYTE(v119) = 4;
    }
LABEL_67:
    v34 = BackupLnk;
    goto LABEL_93;
  }
  if ( !v6 )
  {
    v34 = -2147024809;
    goto LABEL_93;
  }
  v34 = (*(int (__thiscall **)(struct CPinnedList *, WCHAR *, int))(*(_DWORD *)v5 + 48))(v5, v117, 260);
  if ( v34 >= 0 )
  {
    v35 = (LPWSTR *)operator new(4u);
    v36 = v35;
    v115 = v35;
    if ( v35 )
    {
      *v35 = 0;
    }
    else
    {
      v36 = 0;
      v115 = 0;
    }
    if ( v36 )
    {
      BackupLnk = SHStrDupW(v117, v36);
      if ( BackupLnk >= 0 )
      {
        BackupLnk = CBackupLocationManager::CreateBackupLnk(
                      (CBackupLocationManager *)v36,
                      v6,
                      (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( BackupLnk >= 0 )
        {
          if ( GetPinSourceForPinnedItem((int)v80, &v78) < 0 || v78 == 6 )
          {
            v39 = SetPinSourceForPinnedItem((LPCITEMIDLIST)pv, 0);
            BackupLnk = v39;
          }
          else
          {
            v39 = SetPinSourceForPinnedItem((LPCITEMIDLIST)pv, v78);
            BackupLnk = v39;
          }
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerUsageTracking>::ReportUsage(1, v38, v38);
          if ( v39 >= 0 )
          {
            *(_DWORD *)v114 = 0;
            LOBYTE(v119) = 25;
            v40 = SetPinTimeForPinnedItem(
                    (const struct _ITEMIDLIST_ABSOLUTE *)v114,
                    (struct _FILETIME *)v55,
                    (struct _ITEMIDLIST_ABSOLUTE **)v60);
            BackupLnk = v40;
            CoTaskMemFree(pv);
            v41 = *(void **)v114;
            *(_DWORD *)v114 = 0;
            pv = v41;
            LOBYTE(v119) = 4;
            CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>::~CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>((void **)v114);
            if ( v40 >= 0 )
            {
              v42 = CacheAppIDInIDList(pv, &pv);
              BackupLnk = v42;
              if ( v42 >= 0 )
              {
                appended = CPinList::AppendPidl((CPinList *)hdsa, v81, (const ITEMIDLIST *)pv);
                if ( appended < 0 )
                {
                  v42 = -2147024882;
                  BackupLnk = -2147024882;
                }
                else
                {
                  ItemPtr = (PINENTRY *)g_pfn_DSA_GetItemPtr(hdsa[0], appended);
                  PINENTRY::UpdateShellLink(ItemPtr);
                }
                if ( v42 >= 0 )
                {
                  v87 = 0;
                  v88 = 0;
                  v89 = 0;
                  v45 = v81;
                  LOBYTE(v119) = 26;
                  v46 = (char *)v81 + 8;
                  v47 = *(void (__thiscall **)(_DWORD, char *, LPVOID, int *))(*((_DWORD *)v81 + 2) + 44);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v87);
                  v88 = -1;
                  v89 = -1;
                  v47(v47, v46, pv, &v87);
                  if ( GetModuleFileNameW(0, Filename, 0x104u) )
                    TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(v85, v87, Filename, a4);
                  BackupLnk = CPinList::Save((CPinList *)hdsa, v45);
                  LOBYTE(v119) = 27;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v87);
                  LOBYTE(v119) = 4;
                  v36 = (LPWSTR *)v115;
                }
              }
            }
          }
        }
      }
      CBackupLocationManager::`scalar deleting destructor'((CBackupLocationManager *)v36, v37);
      goto LABEL_67;
    }
    v34 = -2147024882;
LABEL_93:
    if ( v34 < 0 )
    {
      v6 = v80;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned int,2>,void *,void *,0,std::nullptr_t>>::reset(0);
      v6 = v80;
      v48 = pidl1 && !v80;
      CPinnedList::_DoNotifyPinListChange(v81, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v48);
    }
  }
  CoTaskMemFree(pv);
LABEL_102:
  CoTaskMemFree(v75);
  CoTaskMemFree(v76);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned int,2>,void *,void *,0,std::nullptr_t>>::reset(0);
  v49 = v34;
  if ( pidl1 )
  {
    if ( !v6 )
      v49 = v34 != -2147023728 ? v34 : 0;
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v85, v49);
  CPinList::~CPinList((CPinList *)hdsa);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned int,2>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned int,2>,void *,void *,0,std::nullptr_t>>>(&v79);
  wil::unique_any_t<wil::semaphore_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::semaphore_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>((int *)&v77);
  CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>::~CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>((void **)&v108);
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v85);
  return v34;
}
