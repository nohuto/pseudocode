/*
 * XREFs of ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35
 * Callers:
 *     ?OnDoDefaultAccessibilityAction@CProperTreeHost@@UAGJPAUIShellItem@@@Z @ 0x69BF57B0 (-OnDoDefaultAccessibilityAction@CProperTreeHost@@UAGJPAUIShellItem@@@Z.c)
 *     ?OnItemClick@CProperTreeHost@@UAGJPAUIShellItem@@KK@Z @ 0x69BF5C90 (-OnItemClick@CProperTreeHost@@UAGJPAUIShellItem@@KK@Z.c)
 *     ?OnKeyboardInput@CProperTreeHost@@UAGJIIJ@Z @ 0x69BF5CD0 (-OnKeyboardInput@CProperTreeHost@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShouldNavPaneShowLibraries@0 @ 0x698B4170 (_ShouldNavPaneShowLibraries@0.c)
 *     _ShouldNavPaneShowAllFolders@0 @ 0x698B6340 (_ShouldNavPaneShowAllFolders@0.c)
 *     _ShouldNavPaneExpandToCurrentFolder@0 @ 0x698B6380 (_ShouldNavPaneExpandToCurrentFolder@0.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x698CB2B4 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTO.c)
 *     ?UpdateShellItemAppContext@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x698D9B93 (-UpdateShellItemAppContext@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 *     ?SendPerfSQMNavPaneAction@@YGJPAVElement@DirectUI@@K@Z @ 0x698D9D6F (-SendPerfSQMNavPaneAction@@YGJPAVElement@DirectUI@@K@Z.c)
 *     ?IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z @ 0x698E2D33 (-IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69905630 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z @ 0x69908680 (-Increment@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z.c)
 *     ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE (-Instance@FileExplorerTelemetry@@KGPAV1@XZ.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6990D3B3 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FA25 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z @ 0x69986479 (-IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _IsDelegateRegId@4 @ 0x69A0ED60 (_IsDelegateRegId@4.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B5F3 (--_GRefAndObject@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflecto_ea_69A3B5F3.c)
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@@Z @ 0x69A3BF9B (-ActionSourceWithShellItem_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryB.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PAV1@PAUIUnknown@@@Z @ 0x69A3CA94 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A4626E (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PAUIUnknown@@ABU_GUID@@@Z @ 0x69B8600D (-Make@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@VTelemetryCorrelation_ea_69B8600D.c)
 *     ??$GetInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAJ@Z @ 0x69BF42A4 (--$GetInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropert.c)
 *     ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AAW4ShowAllFoldersState@2@AAW4ShowLibrariesState@2@AAW4ExpandToOpenFolderState@2@AB_NAAJAAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SGX$$QAW4FavoritesState@0@AAW4ShowAllFoldersState@0@AAW4ShowLibrariesState@0@AAW4ExpandToOpenFolderState@0@AB_NAAJAAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z @ 0x69BF4377 (--$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AAW4ShowAllFoldersState@2@AAW4ShowLibra.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YG_NPAUIShellItem@@@Z @ 0x69BF51F3 (-IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YG_NPAUIShellItem@@@Z.c)
 *     ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SGXXZ @ 0x69BF571A (-OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SGXXZ.c)
 *     ?OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SGXXZ @ 0x69BF5761 (-OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SGXXZ.c)
 *     ?SHInvokeCommandOnItem@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@IPBD@Z @ 0x69BF6373 (-SHInvokeCommandOnItem@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@IPBD@Z.c)
 *     ?StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QAEXPBD@Z @ 0x69BF645E (-StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QAEXPBD@Z.c)
 *     ?_SqmDirectParentMoveOperation@CProperTreeHost@@AAEXPAUIShellItem@@@Z @ 0x69BF6E76 (-_SqmDirectParentMoveOperation@CProperTreeHost@@AAEXPAUIShellItem@@@Z.c)
 *     _SHGetTargetFolderItem@16 @ 0x69CB33A4 (_SHGetTargetFolderItem@16.c)
 */

int __thiscall CProperTreeHost::_NavigateTo(IUnknown **this, IUnknown *punk)
{
  int v2; // ecx
  const char *v3; // edi
  int v4; // esi
  char **v5; // eax
  CProperTreeHost *v6; // ecx
  void *updated; // eax
  int v8; // ecx
  int v9; // edi
  struct IUnknown *v10; // ecx
  int v11; // ecx
  LPITEMIDLIST v12; // eax
  struct FileExplorerLogging *v13; // eax
  int v15[5]; // [esp-18h] [ebp-140h] BYREF
  unsigned __int64 v16; // [esp-4h] [ebp-12Ch]
  const char *v17; // [esp+4h] [ebp-124h]
  int v18; // [esp+8h] [ebp-120h]
  int v19; // [esp+10h] [ebp-118h] BYREF
  BOOL v20; // [esp+14h] [ebp-114h] BYREF
  BOOL v21; // [esp+18h] [ebp-110h] BYREF
  BOOL v22; // [esp+1Ch] [ebp-10Ch] BYREF
  LONG v23; // [esp+20h] [ebp-108h] BYREF
  void (__stdcall *v24)(LPVOID); // [esp+24h] [ebp-104h] BYREF
  IUnknown *v25; // [esp+28h] [ebp-100h] BYREF
  CSafeServiceSite *v26; // [esp+2Ch] [ebp-FCh] BYREF
  const char *v27; // [esp+30h] [ebp-F8h] BYREF
  int v28; // [esp+34h] [ebp-F4h] BYREF
  CProperTreeHost *v29; // [esp+38h] [ebp-F0h]
  bool v30; // [esp+3Eh] [ebp-EAh] BYREF
  char v31; // [esp+3Fh] [ebp-E9h]
  const char *v32; // [esp+40h] [ebp-E8h] BYREF
  void **v33; // [esp+44h] [ebp-E4h] BYREF
  char v34[12]; // [esp+48h] [ebp-E0h] BYREF
  int v35; // [esp+54h] [ebp-D4h]
  int v36; // [esp+60h] [ebp-C8h]
  GUID v37; // [esp+68h] [ebp-C0h] BYREF
  char v38[104]; // [esp+88h] [ebp-A0h] BYREF
  volatile signed __int32 *v39; // [esp+F0h] [ebp-38h] BYREF
  void *lpMem; // [esp+FCh] [ebp-2Ch]
  int v41; // [esp+100h] [ebp-28h] BYREF
  int v42; // [esp+104h] [ebp-24h] BYREF
  int StackCookie; // [esp+108h] [ebp-20h] BYREF
  void *ppvOut; // [esp+10Ch] [ebp-1Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+110h] [ebp-18h] BYREF
  struct IShellItem *v46[4]; // [esp+114h] [ebp-14h] BYREF
  int v47; // [esp+124h] [ebp-4h]

  v29 = (CProperTreeHost *)this;
  TelemetryCorrelationVectorServiceProvider::Make(&StackCookie, this[70], (int)this);
  v47 = 0;
  v3 = 0;
  v4 = StackCookie;
  v27 = 0;
  if ( StackCookie )
  {
    v5 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v27);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v4 + 24), v5);
    v3 = v27;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v33,
    (int)"ProperTreeHostNavigate",
    v2);
  v33 = &FileExplorerTelemetry::ProperTreeHostNavigate::`vftable';
  FileExplorerTelemetry::ProperTreeHostNavigate::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::ProperTreeHostNavigate *)&v33,
    v3);
  LOBYTE(v47) = 1;
  if ( v27 )
  {
    v32 = v27;
    v24 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v32);
  }
  v25 = punk;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v25);
  v42 = 0;
  v31 = 0;
  LOBYTE(v47) = 3;
  if ( wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v42, punk, 8u) >= 0 )
  {
    updated = CProperTreeHost::UpdateShellItemAppContext(v6, (struct IShellItem *)punk);
    if ( (int)updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        updated,
        HIDWORD(v16),
        v17,
        v18);
    qmemcpy(v15, PKEY_Volume_BitLockerProtection, sizeof(v15));
    if ( wil::PropertyStoreHelperBase<IPropertyStore>::GetInt32<_tagpropertykey>(
           &v42,
           v15[0],
           v15[1],
           v15[2],
           v15[3],
           v15[4],
           &v23) >= 0
      && v23 == 6 )
    {
      v31 = 1;
    }
    v4 = StackCookie;
  }
  TelemetryCorrelationVectorServiceProvider::ChainSite(
    (int *)&v26,
    (CWRLObjectWithGITSite *)v4,
    *((struct IUnknown **)v29 + 70));
  LOBYTE(v47) = 4;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, int *))punk->__vftable[2].QueryInterface)(
         punk->__vftable[2].QueryInterface,
         punk,
         536936448,
         &v41) < 0
    || (v41 & 0x20010000) == 0
    || v31
    || IShellItem_IsPartialCloudFilePlaceholderFromFindData(punk) )
  {
    if ( IShellItem_IsPartialCloudFilePlaceholderFromFindData(punk) )
    {
      if ( IsFolderNotStreamItem(punk) )
        CloudFilesTelemetry::OnDemandFolder_NavPaneNavigation();
      else
        CloudFilesTelemetry::OnDemandZip_NavPaneNavigation();
    }
    v9 = SHInvokeCommandOnItem(
           (int)v26,
           *((_DWORD *)v29 + 62),
           (HWND)punk,
           v10,
           (struct IShellItem *)v10,
           HIDWORD(v16),
           v17);
    if ( v31 )
      v9 = -2147024788;
    v28 = v9;
  }
  else
  {
    v46[0] = 0;
    LOBYTE(v47) = 5;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v46);
    v9 = SHGetTargetFolderItem(v8, (void **)v46);
    v28 = v9;
    if ( v9 >= 0 )
    {
      ppvOut = 0;
      LOBYTE(v47) = 6;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
      v9 = IUnknown_QueryService(
             *((IUnknown **)v29 + 70),
             (const GUID *const)&SID_STopLevelBrowser,
             &_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
             &ppvOut);
      v28 = v9;
      if ( v9 >= 0 )
      {
        v9 = (*(int (__thiscall **)(_DWORD, void *, struct IShellItem *, int))(*(_DWORD *)ppvOut + 12))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 12),
               ppvOut,
               v46[0],
               524289);
        v28 = v9;
        if ( v9 >= 0 )
          CProperTreeHost::_SqmDirectParentMoveOperation(v29, v46[0]);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
    }
    LOBYTE(v47) = 4;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v46);
  }
  if ( v9 >= 0 )
  {
    if ( *((_DWORD *)v29 + 70) )
    {
      SendPerfSQMNavPaneAction(v29, 2u);
      LODWORD(v16) = v11;
      if ( FileExplorerTelemetry::IsEnabled(v11, v16) )
      {
        FileExplorerTelemetry::Instance();
        FileExplorerTelemetry::ActionSourceWithShellItem_(49, (int)v26, (int)punk);
      }
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v26);
  ppidl = 0;
  LOBYTE(v47) = 7;
  if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    v20 = ShouldNavPaneShowAllFolders();
    v21 = ShouldNavPaneShowLibraries();
    v22 = ShouldNavPaneExpandToCurrentFolder();
    v30 = IsDelegateRegId(&ppidl->mkid.cb, v9);
    v19 = 0;
    FileExplorerTelemetry::NavPaneResult<enum FileExplorerTelemetry::FavoritesState,enum FileExplorerTelemetry::ShowAllFoldersState &,enum FileExplorerTelemetry::ShowLibrariesState &,enum FileExplorerTelemetry::ExpandToOpenFolderState &,bool const &,long &,CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> &>(
      &v19,
      &v20,
      &v21,
      &v22,
      (unsigned __int8 *)&v30,
      &v28,
      &ppidl);
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v33, v9);
  LOBYTE(v47) = 8;
  v12 = ppidl;
  ppidl = 0;
  CoTaskMemFree(v12);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v25);
  v33 = &FileExplorerTelemetry::ProperTreeHostNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v33);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (char *)lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset(&v39);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v38);
  if ( v36 == 1 )
  {
    v36 = 2;
    v13 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v13 + 1), &v37);
  }
  v36 = 3;
  if ( v35 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v34);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((TelemetryCorrelationVectorServiceProvider *)v4);
  return v9;
}
