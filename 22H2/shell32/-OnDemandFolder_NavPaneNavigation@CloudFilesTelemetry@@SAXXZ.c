/*
 * XREFs of ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ @ 0x18043C4A8
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18043DFB4 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180039DC0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x18003B4F8 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CloudFilesTelemetry::OnDemandFolder_NavPaneNavigation(__int64 a1)
{
  _DWORD *v1; // rcx
  _BYTE v2[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<CloudFileProvider>::get(
                   a1,
                   _lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)v1,
      (unsigned __int8 *)dword_180640D76,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v2);
}
