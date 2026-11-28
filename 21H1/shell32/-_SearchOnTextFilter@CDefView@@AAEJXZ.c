/*
 * XREFs of ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AAEXIPBG@Z @ 0x6996A7A2 (-_OnWinIniChange@CDefView@@AAEXIPBG@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4E98C (-_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PAUIUnknown@@@Z @ 0x69904106 (-Make@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69905630 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z @ 0x69908680 (-Increment@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z.c)
 *     ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE (-Instance@FileExplorerTelemetry@@KGPAV1@XZ.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6990D3B3 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FA25 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z @ 0x69986479 (-IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B5F3 (--_GRefAndObject@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflecto_ea_69A3B5F3.c)
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A3B6E5 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PAV1@PAUIUnknown@@@Z @ 0x69A3CA94 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QAEXPBD@Z @ 0x69A460F1 (-StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QAEXPBD@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A4626E (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_AddTextFilterToLocation@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69A47E53 (-_AddTextFilterToLocation@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69A49892 (-_BrowseToIDList@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49FA2 (-_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_.c)
 */

HRESULT __thiscall CDefView::_SearchOnTextFilter(CDefView *this)
{
  struct IUnknown *v2; // ebx
  int v3; // ecx
  const char *v4; // esi
  TelemetryCorrelationVectorServiceProvider *v5; // esi
  char **v6; // eax
  char *v7; // esi
  HRESULT SearchOnAnyFolder; // edi
  int v9; // ecx
  void *v10; // ecx
  struct FileExplorerLogging *v11; // eax
  unsigned __int64 v13; // [esp-4h] [ebp-F4h]
  struct _ITEMIDLIST_ABSOLUTE *v14; // [esp+10h] [ebp-E0h] BYREF
  CSafeServiceSite *v15; // [esp+14h] [ebp-DCh] BYREF
  LPVOID pv; // [esp+18h] [ebp-D8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v17; // [esp+1Ch] [ebp-D4h] BYREF
  void **v18; // [esp+20h] [ebp-D0h] BYREF
  _BYTE v19[12]; // [esp+24h] [ebp-CCh] BYREF
  int v20; // [esp+30h] [ebp-C0h]
  int v21; // [esp+3Ch] [ebp-B4h]
  GUID v22; // [esp+44h] [ebp-ACh] BYREF
  _BYTE v23[104]; // [esp+64h] [ebp-8Ch] BYREF
  volatile signed __int32 *v24; // [esp+CCh] [ebp-24h] BYREF
  void *lpMem; // [esp+D8h] [ebp-18h]
  CWRLObjectWithGITSite *v26; // [esp+DCh] [ebp-14h] BYREF
  int v27; // [esp+ECh] [ebp-4h]

  pv = this;
  v2 = this != 0 ? (struct IUnknown *)((unsigned int)this + 108) : 0;
  TelemetryCorrelationVectorServiceProvider::Make(&v26);
  v27 = 0;
  v4 = 0;
  v14 = 0;
  if ( v26 )
  {
    v5 = (CWRLObjectWithGITSite *)((char *)v26 + 24);
    v6 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v14);
    TelemetryCorrelationVectorServiceProvider::Increment(v5, v6);
    v4 = (const char *)v14;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v18,
    (int)"DefViewSearchNavigate",
    v3);
  v18 = &FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  FileExplorerTelemetry::DefViewSearchNavigate::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewSearchNavigate *)&v18,
    v4);
  LOBYTE(v27) = 1;
  if ( v14 )
  {
    v17 = v14;
    v15 = (CSafeServiceSite *)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v17);
  }
  v7 = (char *)pv;
  SearchOnAnyFolder = CDefView::_CreateSearchOnAnyFolder(
                        (IUnknown **)pv,
                        *((IUnknown **)pv + 103),
                        (int)&PKEY_Null,
                        *((_DWORD *)pv + 170),
                        (IUnknown *)&v17,
                        *((_DWORD *)this + 55),
                        *((_DWORD *)this + 56),
                        *((_DWORD *)this + 57),
                        *((_DWORD *)this + 58));
  if ( SearchOnAnyFolder >= 0 )
  {
    SearchOnAnyFolder = CDefView::_AddTextFilterToLocation(
                          v7,
                          (const ITEMIDLIST *)v17,
                          (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( SearchOnAnyFolder >= 0 )
    {
      SearchOnAnyFolder = CDefView::_BrowseToIDList((IUnknown **)v7, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 0x80100u);
      *((_DWORD *)v7 + 127) = 1;
      if ( SearchOnAnyFolder >= 0 )
      {
        TelemetryCorrelationVectorServiceProvider::ChainSite((int *)&v15, v26, v2);
        LODWORD(v13) = v9;
        LOBYTE(v27) = 2;
        if ( FileExplorerTelemetry::IsEnabled(v9, v13) )
        {
          FileExplorerTelemetry::Instance();
          FileExplorerTelemetry::ActionSourceWithIDList_(v10, 37, (int)v15, (const ITEMIDLIST *)pv);
        }
        LOBYTE(v27) = 1;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v17);
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (int)&v18,
    SearchOnAnyFolder);
  v18 = &FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v18);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (char *)lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset(&v24);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v23);
  if ( v21 == 1 )
  {
    v21 = 2;
    v11 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v11 + 1), &v22);
  }
  v21 = 3;
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  if ( v26 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v26);
  return SearchOnAnyFolder;
}
