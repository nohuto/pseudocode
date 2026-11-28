/*
 * XREFs of ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803164D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1801EBBBC (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180204388 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180213734 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1f7edb6afbd61f150cd463749e9e1d1f___ @ 0x180314CB0 (Windows--Internal--ComTaskPool--QueueTask__lambda_1f7edb6afbd61f150cd463749e9e1d1f___.c)
 *     ??1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ @ 0x180315128 (--1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ @ 0x180316C2C (-StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommonPlaceFolder::Invoke(
        CCommonPlaceFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // edi
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  int v9; // eax
  enum AgileReferenceOptions v10; // edx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v19[2]; // [rsp+28h] [rbp-E0h] BYREF
  struct IUnknown *v20; // [rsp+30h] [rbp-D8h] BYREF
  _DWORD v21[4]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v22[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"Shell_Favorites_RibbonActivity");
  v22[0] = &FavoritesTelemetry::Shell_Favorites_RibbonActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_RibbonActivity *)v22);
  if ( a2 )
  {
    v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, _DWORD *))a2->lpVtbl->GetCount)(a2, v21);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = (unsigned int)v7;
      v6 = 425LL;
      goto LABEL_5;
    }
    if ( v21[0] != 1 )
    {
      v4 = 0;
      goto LABEL_23;
    }
    v20 = 0LL;
    GetItemAt = a2->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
    v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))GetItemAt)(a2, 0LL, &v20);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AF,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v9);
LABEL_22:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
      goto LABEL_23;
    }
    *(_QWORD *)v19 = 0LL;
    v11 = AgileGitPtr::Initialize((AgileGitPtr *)v19, v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v20);
    v4 = v11;
    v15 = *(_QWORD *)v19;
    if ( v11 >= 0 )
    {
      if ( *(_QWORD *)v19 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v19 + 8LL))(*(_QWORD *)v19);
      v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_1f7edb6afbd61f150cd463749e9e1d1f___(v13, v12, v14, v19);
      if ( *(_QWORD *)v19 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v19 + 16LL))(*(_QWORD *)v19);
      if ( v4 >= 0 )
      {
        wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v22,
          0);
        v4 = 0;
LABEL_20:
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        goto LABEL_22;
      }
      v16 = (unsigned int)v4;
      v17 = 465LL;
    }
    else
    {
      v16 = (unsigned int)v11;
      v17 = 436LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)v16);
    goto LABEL_20;
  }
  v4 = -2147418113;
  v5 = 2147549183LL;
  v6 = 422LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v6, (__int64)"shell\\shell32\\placesfldr.cpp", (const char *)v5);
LABEL_23:
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::~Shell_Favorites_RibbonActivity((FavoritesTelemetry::Shell_Favorites_RibbonActivity *)v22);
  return (unsigned int)v4;
}
