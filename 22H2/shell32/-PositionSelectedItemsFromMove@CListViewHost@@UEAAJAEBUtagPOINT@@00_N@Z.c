/*
 * XREFs of ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18044EE30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003722C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_18003722C.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180037448 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800619A0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800619D8 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CB7A0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _lambda_9466ed078e3d93f77866b6c19bde2f95_::operator() @ 0x180132A9C (_lambda_9466ed078e3d93f77866b6c19bde2f95_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18044BFE8 (--1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18044FCEC (-StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1805A4CBC (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::PositionSelectedItemsFromMove(
        signed __int64 this,
        const struct tagPOINT *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4)
{
  int Items; // eax
  int v9; // ebx
  __int64 v10; // rdx
  bool v11; // dl
  int v12; // eax
  unsigned __int64 v13; // r9
  int v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h]
  unsigned int v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  const char *v18; // [rsp+48h] [rbp-B8h]
  const char *v19; // [rsp+50h] [rbp-B0h]
  __int16 v20; // [rsp+58h] [rbp-A8h]
  _QWORD v21[7]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[16]; // [rsp+98h] [rbp-68h] BYREF
  int v23; // [rsp+A8h] [rbp-58h] BYREF
  struct DiagnosticsInfo v24; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v25[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"DesktopIconMoves");
  v25[0] = &DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  DesktopIconLayoutTelemetry::DesktopIconMoves::StartActivity((DesktopIconLayoutTelemetry::DesktopIconMoves *)v25);
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v22,
    (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 136) >> 64)),
    1);
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v24);
  Items = CListViewHost::GetItems(this - 64, 1, 0, (__int64)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v24);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 759LL;
LABEL_13:
    v13 = (unsigned int)Items;
    goto LABEL_14;
  }
  v23 = 0;
  Items = (*(__int64 (__fastcall **)(struct DiagnosticsInfo, int *))(**(_QWORD **)&v24 + 24LL))(v24, &v23);
  v9 = Items;
  if ( Items < 0 )
  {
    v10 = 761LL;
    goto LABEL_13;
  }
  v21[0] = this - 136;
  v21[1] = a4;
  v21[2] = a3;
  v21[3] = &v24;
  v21[4] = &v23;
  v21[5] = a2;
  v21[6] = v25;
  *(_QWORD *)v17 = retaddr;
  v18 = "shell\\shell32\\listviewhost.cpp";
  v19 = "PositionSelectedItems DPIAware";
  v20 = 763;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v15, v11);
  v12 = lambda_9466ed078e3d93f77866b6c19bde2f95_::operator()((__int64)v21);
  v9 = v12;
  if ( v12 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v12,
      (__int64)v15,
      (struct wil::ThreadErrorContext *)0x7E506B,
      (__int64)v17);
  if ( *(_QWORD *)v15 )
    *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16;
  if ( v9 >= 0 )
  {
    Items = IconLayoutEngine::LogGridWorkspaces(
              (IconLayoutEngine *)(this + 80),
              (struct DesktopIconLayoutTelemetry::DesktopIconMoves *)v25);
    v9 = Items;
    if ( Items >= 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v25);
      v9 = 0;
      goto LABEL_16;
    }
    v10 = 852LL;
    goto LABEL_13;
  }
  v13 = (unsigned int)v9;
  v10 = 849LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)v13);
LABEL_16:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v24);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v22);
  DesktopIconLayoutTelemetry::DesktopIconMoves::~DesktopIconMoves((DesktopIconLayoutTelemetry::DesktopIconMoves *)v25);
  return (unsigned int)v9;
}
