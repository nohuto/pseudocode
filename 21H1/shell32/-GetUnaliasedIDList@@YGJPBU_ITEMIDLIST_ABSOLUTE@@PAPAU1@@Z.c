/*
 * XREFs of ?GetUnaliasedIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU1@@Z @ 0x698D4A10
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698D4310 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertyke.c)
 *     ?CreateUnaliasedIdListPreservingAttributes@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBU1@@Z @ 0x69990BD6 (-CreateUnaliasedIdListPreservingAttributes@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x6993C3A4 (-GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetUnaliasedIDList(const ITEMIDLIST *a1, LPITEMIDLIST *a2)
{
  struct IShellItem *v3; // ecx
  HRESULT UnaliasedItem; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-18h]
  void **v7; // [esp+4h] [ebp-14h]
  void *ppv; // [esp+Ch] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+10h] [ebp-8h] BYREF

  *a2 = 0;
  UnaliasedItem = SHCreateItemFromIDList(a1, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( UnaliasedItem >= 0 )
  {
    UnaliasedItem = GetUnaliasedItem(v3, (struct IBindCtx *)&punk, v6, v7);
    if ( UnaliasedItem >= 0 )
    {
      UnaliasedItem = SHGetIDListFromObject(punk, a2);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return UnaliasedItem;
}
