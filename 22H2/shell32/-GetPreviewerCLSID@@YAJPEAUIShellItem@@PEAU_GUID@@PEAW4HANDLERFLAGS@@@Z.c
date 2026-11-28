/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1803BBAA4
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180432440 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1804C1E20 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCLSIDFromString @ 0x18009F530 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803BAFC4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x1803BB100 (--1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ.c)
 *     _lambda_04dfda37f55f10812310549bc3d36305_::operator() @ 0x1803BB12C (_lambda_04dfda37f55f10812310549bc3d36305_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803BC12C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@.c)
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ @ 0x1803BC1DC (-StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z @ 0x1803BC288 (-Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z.c)
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z @ 0x1803BC6EC (-_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetPreviewerCLSID(struct IShellItem *a1, struct _GUID *a2, enum HANDLERFLAGS *a3)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  bool v6; // dl
  int v7; // eax
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  HRESULT v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  int v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+4Ch] [rbp-B4h]
  unsigned int v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v16; // [rsp+58h] [rbp-A8h]
  __int64 v17; // [rsp+60h] [rbp-A0h]
  __int16 v18; // [rsp+68h] [rbp-98h]
  _QWORD v19[5]; // [rsp+70h] [rbp-90h] BYREF
  struct IShellItem *v20; // [rsp+98h] [rbp-68h] BYREF
  enum HANDLERFLAGS *v21; // [rsp+A0h] [rbp-60h] BYREF
  char v22; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v23; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-50h] BYREF
  int v25; // [rsp+B8h] [rbp-48h] BYREF
  CLSID pclsid; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v27[40]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR psz[40]; // [rsp+210h] [rbp+110h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v20 = a1;
  v21 = a3;
  *a2 = GUID_NULL;
  *(_DWORD *)a3 = 0;
  v23 = 0;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"FilePreviewGeneration");
  v27[0] = &FileExplorerTelemetry::FilePreviewGeneration::`vftable';
  FileExplorerTelemetry::FilePreviewGeneration::StartActivity((FileExplorerTelemetry::FilePreviewGeneration *)v27);
  v22 = 0;
  v19[0] = &v20;
  v19[1] = &v23;
  v19[2] = &pclsid;
  v19[3] = &v21;
  v19[4] = &v22;
  *(_QWORD *)v15 = retaddr;
  v16 = "shell\\shell32\\richpreviewutil.cpp";
  v17 = 0LL;
  v18 = 60;
  LOBYTE(v4) = 2;
  LOBYTE(v5) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    v5,
    v4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13, v6);
  v7 = lambda_04dfda37f55f10812310549bc3d36305_::operator()((__int64)v19);
  if ( v7 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v7,
      (__int64)v13,
      (struct wil::ThreadErrorContext *)0x7E6932,
      (__int64)v15);
  if ( *(_QWORD *)v13 )
    *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
  if ( v22 )
    goto LABEL_15;
  v24 = 0LL;
  BindToHandler = v20->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  v9 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))BindToHandler)(
         v20,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         &v24);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 77LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\richpreviewutil.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_13;
  }
  v25 = 39;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const wchar_t *, WCHAR *, int *))(*(_QWORD *)v24 + 32LL))(
          v24,
          16LL,
          16LL,
          L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
          psz,
          &v25);
  if ( v10 >= 0 )
  {
    v9 = SHCLSIDFromString(psz, &pclsid);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 83LL;
      goto LABEL_11;
    }
    v10 = _ValidateHandlerRegistration(&pclsid);
    if ( v10 < 0 )
      goto LABEL_13;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
LABEL_15:
    FileExplorerTelemetry::FilePreviewGeneration::Stop(v27, v23);
    *a2 = pclsid;
    v10 = 0;
    goto LABEL_16;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
LABEL_16:
  FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration((FileExplorerTelemetry::FilePreviewGeneration *)v27);
  return (unsigned int)v10;
}
