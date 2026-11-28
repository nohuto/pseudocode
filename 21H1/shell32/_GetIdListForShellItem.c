/*
 * XREFs of _GetIdListForShellItem @ 0x698D4EDC
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PAUIPropertyStore@@@Z @ 0x698D4AA0 (-OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCST.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x6993C3A4 (-GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __fastcall GetIdListForShellItem(int a1, LPITEMIDLIST *a2, bool *a3)
{
  struct IShellItem *v3; // ecx
  HRESULT UnaliasedItem; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-14h]
  void **v7; // [esp+4h] [ebp-10h]
  LPITEMIDLIST *ppidl; // [esp+Ch] [ebp-8h] BYREF
  IUnknown *punk; // [esp+10h] [ebp-4h] BYREF

  punk = 0;
  *a2 = 0;
  ppidl = a2;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&punk);
  UnaliasedItem = GetUnaliasedItem(v3, (struct IBindCtx *)&punk, v6, v7);
  if ( UnaliasedItem >= 0 )
  {
    UnaliasedItem = SHGetIDListFromObject(punk, ppidl);
    if ( UnaliasedItem >= 0 )
    {
      if ( a3 )
        *a3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, LPITEMIDLIST **))punk->__vftable[2].QueryInterface)(
                punk->__vftable[2].QueryInterface,
                punk,
                0x40000000,
                &ppidl) == 0;
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&punk);
  return UnaliasedItem;
}
