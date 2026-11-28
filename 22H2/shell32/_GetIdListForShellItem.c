/*
 * XREFs of _GetIdListForShellItem @ 0x180017070
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x1800163C0 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18007D9C0 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIdListForShellItem(struct IShellItem *a1, LPITEMIDLIST *ppidl, bool *a3)
{
  struct IBindCtx *v6; // rdx
  const struct _GUID *v7; // r8
  HRESULT UnaliasedItem; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[32]; // [rsp+28h] [rbp-20h] BYREF

  *ppidl = 0LL;
  punk = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&punk);
  UnaliasedItem = GetUnaliasedItem(a1, v6, v7, (void **)&punk);
  if ( UnaliasedItem >= 0 )
  {
    UnaliasedItem = SHGetIDListFromObject(punk, ppidl);
    if ( UnaliasedItem >= 0 )
    {
      if ( a3 )
        *a3 = ((unsigned int (__fastcall *)(IUnknown *, __int64, _BYTE *))punk->lpVtbl[2].QueryInterface)(
                punk,
                0x40000000LL,
                v11) == 0;
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&punk);
  return (unsigned int)UnaliasedItem;
}
