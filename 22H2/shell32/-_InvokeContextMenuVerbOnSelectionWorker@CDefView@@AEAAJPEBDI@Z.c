/*
 * XREFs of ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18021DBC8
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x18021DB1C (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x180220A8C (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x180028830 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180050A10 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180072AD0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18008C748 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C05D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800E68AC (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x1801117B0 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180200BF4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ??$ActionSourceWithShellItemAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@0@@Z @ 0x180203450 (--$ActionSourceWithShellItemAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknow.c)
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@$$QEAPEAUIShellItemArray@@AEAVContextMenuActionDetails@0@@Z @ 0x1802034B8 (--$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIU.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x180203880 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_180203880.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180204388 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z @ 0x18020463C (--0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z.c)
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ @ 0x180204B24 (--1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180206888 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x18020B1B0 (-GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x18020BFD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x18020C440 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x18020CFD8 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1802134D8 (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180213734 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x18021B398 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x18021FF9C (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x180536418 (SHInvokeCommandOnBackgroundThread.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelectionWorker(CDefView *this, PCSTR pszSrc, unsigned int a3)
{
  struct IUnknown *v5; // r12
  struct IShellItemArray *v6; // rbx
  __int64 v7; // rdi
  int ExplorerFlag; // r13d
  int v9; // ebx
  unsigned int v10; // r15d
  int v11; // r12d
  int Items; // r14d
  void *v13; // rbx
  __int64 v14; // r9
  __int64 v15; // rcx
  volatile int *v16; // rdx
  unsigned int v18; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v19; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v20; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItemArray *v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v23; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v25; // [rsp+78h] [rbp-88h] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszDst[96]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v28[40]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v29[192]; // [rsp+290h] [rbp+190h] BYREF

  v23 = a3;
  v5 = (struct IUnknown *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
  v19 = v5;
  TelemetryCorrelationVectorServiceProvider::Make(&v26);
  v6 = 0LL;
  v21 = 0LL;
  v7 = v26;
  if ( v26 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      (void **)&v21,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment(
      (TelemetryCorrelationVectorServiceProvider *)(v7 + 48),
      (char **)&v21);
    v6 = v21;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"DefViewInvoke");
  v28[0] = &FileExplorerTelemetry::DefViewInvoke::`vftable';
  FileExplorerTelemetry::DefViewInvoke::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewInvoke *)v28,
    (const char *)v6);
  if ( v6 )
    CoTaskMemFree(v6);
  ExplorerFlag = CDefView::_GetExplorerFlag(this);
  v9 = 0;
  v10 = 1;
  if ( !pszSrc )
  {
    if ( !(unsigned int)CDefView::_OnDefaultCommand(this) )
    {
      TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&pv, (CWRLObjectWithGITSite *)v7, v5);
      FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(
        (__int64)pwszDst,
        2,
        (char *)&pszStart);
      v19 = (struct IUnknown *)pv;
      v23 = 35;
      FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray *,FileExplorerTelemetry::ContextMenuActionDetails &>(
        &v23,
        &v19,
        (CDefView *)((char *)this + (-(__int64)(*((_QWORD *)this + 131) != 0LL) & 0xFFFFFFFFFFFFFFF8uLL) + 1056),
        (__int64)pwszDst);
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v28,
        1);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
      goto LABEL_34;
    }
    if ( (v23 & 0x20) != 0 )
    {
      pszSrc = "properties";
    }
    else
    {
      v9 = 2;
      ExplorerFlag |= 1u;
      if ( (v23 & 4) != 0 )
        ExplorerFlag |= 4u;
    }
  }
  v11 = v9 | 4;
  if ( pszSrc || (v11 = v9, CDefView::IsSafeToDefaultVerb(this)) && (int)CDefView::_FireEvent(this, 203, 0LL) >= 0 )
  {
    if ( SHAnsiToUnicode(pszSrc, pwszDst, 64) || (Items = ResultFromKnownLastError(), Items >= 0) )
    {
      CDefView::_OnDelayedSelectionChange((HWND *)this);
      Items = CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v21);
      if ( Items >= 0 )
      {
        pv = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        CDefView::GetWorkingDirectory(this, (char **)&pv);
        v25 = 0LL;
        LODWORD(v22) = 4;
        v18 = 0;
        Items = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
                  (__int64 *)&v25,
                  &v18,
                  (int *)&v22);
        v13 = pv;
        if ( Items >= 0 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_TabShell>::GetImpl'::`2'::impl,
            0,
            3u);
          (*(void (__fastcall **)(unsigned __int64, CDefView *))(*(_QWORD *)v25 + 24LL))(v25, this);
          TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
            &v19,
            (IUnknown *)v7,
            (IUnknown *)((v25 + 40) & -(__int64)(v25 != 0)),
            v19);
          v14 = (unsigned __int8)(v23 & 8) << 27;
          LODWORD(v14) = v14 | 0x10000000;
          if ( (v23 & 4) == 0 )
            v14 = (unsigned __int8)(v23 & 8) << 27;
          Items = SHInvokeCommandOnBackgroundThread(
                    *((_QWORD *)this + 78),
                    (v25 + 40) & ((unsigned __int128)-(__int128)v25 >> 64),
                    v21,
                    v14,
                    ExplorerFlag,
                    (unsigned __int64)pwszDst & -(__int64)(pwszDst[0] != 0),
                    v13);
          if ( Items >= 0
            && (int)IShellItemArray_GetEstimatedCount(v21, &v23) >= 0
            && v23
            && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v21->lpVtbl->GetItemAt)(v21, 0LL, &v22) >= 0 )
          {
            if ( v23 == 1 )
            {
              v15 = *((_QWORD *)this + 105);
              if ( v15 )
                (*(void (__fastcall **)(__int64, __int64, WCHAR *, __int64))(*(_QWORD *)v15 + 24LL))(
                  v15,
                  108LL,
                  pwszDst,
                  v22);
            }
            FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(
              (__int64)v29,
              v11,
              (char *)pwszDst);
            v20 = v19;
            v18 = 35;
            FileExplorerTelemetry::ActionSourceWithShellItemAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItem * &,FileExplorerTelemetry::DefViewInvokeActionDetails &>(
              &v18,
              &v20,
              &v22,
              (__int64)v29);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        }
        ((void (__fastcall *)(struct IShellItemArray *))v21->lpVtbl->Release)(v21);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
        if ( v13 )
          CoTaskMemFree(v13);
      }
    }
  }
  else
  {
    Items = -2147024891;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v28,
    Items);
  v10 = Items;
LABEL_34:
  FileExplorerTelemetry::DefViewInvoke::~DefViewInvoke((FileExplorerTelemetry::DefViewInvoke *)v28);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
      v7,
      v16);
  return v10;
}
