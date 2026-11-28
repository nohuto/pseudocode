/*
 * XREFs of ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x18031715C
 * Callers:
 *     _lambda_1f7edb6afbd61f150cd463749e9e1d1f_::operator() @ 0x180315154 (_lambda_1f7edb6afbd61f150cd463749e9e1d1f_--operator().c)
 *     ?_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ @ 0x180317250 (-_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18020C864 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x18022278C (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z @ 0x180316920 (-Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z.c)
 *     CPFDropTarget_CreateInstance @ 0x180318250 (CPFDropTarget_CreateInstance.c)
 */

__int64 __fastcall CCommonPlaceFolder::_AddItem(IUnknown *punk)
{
  int Instance; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]

  Instance = CPFDropTarget_CreateInstance(0LL);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 0LL,
                 &BHID_SFUIObject,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 &v7);
    if ( Instance >= 0 )
    {
      Instance = SHSimulateDrop(v8, v7, 0LL, 0LL, 0LL);
      if ( FavoritesTelemetry::IsEnabled(v3) )
      {
        v5 = wil::details::static_lazy<FavoritesTelemetry>::get(
               v4,
               _lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
        FavoritesTelemetry::Shell_Favorites_AddItem_((FavoritesTelemetry *)v5, punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Instance;
}
