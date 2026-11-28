/*
 * XREFs of ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x180221460
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800D5420 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18021E1B4 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180038ED8 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180038EFC (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180072AD0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180075010 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C05D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800E68AC (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x1801117B0 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180204388 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180204780 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802051E4 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180206888 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x180213590 (-StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180213734 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180215998 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180217930 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18021838C (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_SearchOnTextFilter(CDefView *this)
{
  struct IUnknown *v2; // r15
  char *v3; // rbx
  __int64 v4; // rdi
  int SearchOnAnyFolder; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  volatile int *v9; // rdx
  __int64 v11; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v13[3]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v15[40]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = (struct IUnknown *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
  TelemetryCorrelationVectorServiceProvider::Make(&v14);
  v3 = 0LL;
  pv = 0LL;
  v4 = v14;
  if ( v14 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment(
      (TelemetryCorrelationVectorServiceProvider *)(v4 + 48),
      (char **)&pv);
    v3 = (char *)pv;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"DefViewSearchNavigate");
  v15[0] = &FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  FileExplorerTelemetry::DefViewSearchNavigate::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewSearchNavigate *)v15,
    v3);
  if ( v3 )
    CoTaskMemFree(v3);
  *(_OWORD *)&v13[1] = *((_OWORD *)this + 26);
  LODWORD(v11) = *((_DWORD *)this + 278);
  SearchOnAnyFolder = CDefView::_CreateSearchOnAnyFolder(
                        (__int64)this,
                        *((IUnknown **)this + 91),
                        &v13[1],
                        (__int64)&PKEY_Null,
                        v11,
                        v13);
  if ( SearchOnAnyFolder >= 0 )
  {
    SearchOnAnyFolder = CDefView::_AddTextFilterToLocation(this, (const ITEMIDLIST *)v13[0], (const ITEMIDLIST *)&pv);
    if ( SearchOnAnyFolder >= 0 )
    {
      SearchOnAnyFolder = CDefView::_BrowseToIDList((IUnknown **)this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 524544);
      *((_DWORD *)this + 218) = 1;
      if ( SearchOnAnyFolder >= 0 )
      {
        TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&v13[1], (CWRLObjectWithGITSite *)v4, v2);
        if ( FileExplorerTelemetry::IsEnabled(v6) )
        {
          wil::details::static_lazy<FileExplorerTelemetry>::get(
            v7,
            _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
          FileExplorerTelemetry::ActionSourceWithIDList_(v8, 0x25u, (__int64)v13[1], (const ITEMIDLIST *)pv);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13[1]);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v13[0]);
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v15,
    SearchOnAnyFolder);
  v15[0] = &FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v15);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
      v4,
      v9);
  return (unsigned int)SearchOnAnyFolder;
}
