/*
 * XREFs of _lambda_1f7edb6afbd61f150cd463749e9e1d1f_::operator() @ 0x180315154
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1f7edb6afbd61f150cd463749e9e1d1f___::Run @ 0x180316910 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1f7edb6afbd61f150cd463749e9e1d1f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EBDA4 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18020C864 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x18022278C (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x180290EAC (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x180316A9C (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x18031715C (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x1803174E4 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x1803178E4 (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1f7edb6afbd61f150cd463749e9e1d1f_::operator()(Microsoft::WRL::AgileRef *this)
{
  int v2; // ebx
  IUnknown *v3; // rcx
  int CountOnBackgroundThread; // eax
  __int64 v5; // rcx
  IUnknown *v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rax
  unsigned int v9; // r9d
  bool v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct IItemCollection *v13; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-28h] BYREF
  struct IItemCollection *v17; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
  if ( *(_QWORD *)this )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
    v3 = punk;
  }
  else
  {
    v3 = 0LL;
    punk = 0LL;
    v2 = -2147024809;
  }
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D1,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_20;
  }
  v17 = 0LL;
  CountOnBackgroundThread = CCommonPlaceFolder::_QueryLinks((struct IShellItem *)v3, &v17);
  v2 = CountOnBackgroundThread;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_13;
  CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(v17, &v18, &v16);
  v2 = CountOnBackgroundThread;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_13;
  if ( v16 )
  {
    CountOnBackgroundThread = CCommonPlaceFolder::_DeleteQueryResults(v17, v16, v18);
    v2 = CountOnBackgroundThread;
    if ( CountOnBackgroundThread >= 0 )
    {
      v6 = punk;
      if ( FavoritesTelemetry::IsEnabled(v5) )
      {
        v8 = wil::details::static_lazy<FavoritesTelemetry>::get(
               v7,
               _lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
        v9 = v16;
        v10 = 0;
LABEL_16:
        FavoritesTelemetry::Shell_Favorites_RibbonVerb_((FavoritesTelemetry *)v8, v6, v10, v9);
        goto LABEL_17;
      }
      goto LABEL_17;
    }
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D1,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)CountOnBackgroundThread);
    goto LABEL_18;
  }
  CountOnBackgroundThread = CCommonPlaceFolder::_AddItem(punk);
  v2 = CountOnBackgroundThread;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_13;
  v6 = punk;
  if ( FavoritesTelemetry::IsEnabled(v11) )
  {
    v8 = wil::details::static_lazy<FavoritesTelemetry>::get(
           v12,
           _lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
    v9 = 0;
    v10 = 1;
    goto LABEL_16;
  }
LABEL_17:
  v2 = 0;
LABEL_18:
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
  return (unsigned int)v2;
}
