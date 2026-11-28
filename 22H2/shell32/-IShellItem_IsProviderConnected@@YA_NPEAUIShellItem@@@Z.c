/*
 * XREFs of ?IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z @ 0x18027FCEC
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18008E79C (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1.c)
 *     ?Invoke@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802804A0 (-Invoke@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IShellItem_IsProviderConnected(struct IShellItem *a1)
{
  bool v2; // si
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int SyncRootInfoByPath; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  int v7; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+48h] [rbp-B8h]
  __int16 v10; // [rsp+4Ch] [rbp-B4h]
  _BYTE v11[10]; // [rsp+4Eh] [rbp-B2h] BYREF
  int v12; // [rsp+58h] [rbp-A8h]

  v2 = 1;
  pv = 0LL;
  GetDisplayName = a1->lpVtbl->GetDisplayName;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))GetDisplayName)(a1, 2147844096LL, &pv) >= 0 )
  {
    v8 = 0LL;
    v9 = 0;
    v10 = 0;
    memset_0(v11, 0, 0x413uLL);
    v7 = 0;
    SyncRootInfoByPath = CfGetSyncRootInfoByPath(pv, 1LL, &v8, 1064LL, &v7);
    if ( (int)(SyncRootInfoByPath + 0x80000000) < 0 || SyncRootInfoByPath == -2147024662 )
      v2 = v12 != 0;
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v2;
}
