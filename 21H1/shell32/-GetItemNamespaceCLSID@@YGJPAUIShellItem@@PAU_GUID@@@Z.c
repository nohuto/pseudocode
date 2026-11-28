/*
 * XREFs of ?GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69947000
 * Callers:
 *     ?IsItemInSearch@FileExplorerTelemetryDesktop@@IBE_NPAUIShellItem@@@Z @ 0x6992E743 (-IsItemInSearch@FileExplorerTelemetryDesktop@@IBE_NPAUIShellItem@@@Z.c)
 *     ??R_lambda_ea22ab34853198631ddadb13bd50ddb3_@@QBEJXZ @ 0x69985BB5 (--R_lambda_ea22ab34853198631ddadb13bd50ddb3_@@QBEJXZ.c)
 *     ?_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0CFEA (-_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H@Z @ 0x69A0D4B4 (-_DoesMatchFilter@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHI.c)
 *     ?_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0D6CB (-_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?IsRestrictedItemInSearch@@YG_NPAUIShellItem@@@Z @ 0x69A0DB3A (-IsRestrictedItemInSearch@@YG_NPAUIShellItem@@@Z.c)
 *     ?IsItemFolderShortcut@@YG_NPAUIShellItem@@@Z @ 0x69A0E81F (-IsItemFolderShortcut@@YG_NPAUIShellItem@@@Z.c)
 *     ?_IsWebfolders@@YGHPAUIShellItem@@@Z @ 0x69A0EFBC (-_IsWebfolders@@YGHPAUIShellItem@@@Z.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@PA_N@Z @ 0x69A0F57B (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YGJPAUIUnknown@@PAU_GUID@@@Z @ 0x69C28905 (-GetItemNamespaceCLSIDFromFolder@@YGJPAUIUnknown@@PAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetItemNamespaceCLSID(_DWORD **a1, GUID *a2)
{
  int ClassID; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-18h]
  const struct _GUID *v6; // [esp+4h] [ebp-14h]
  void *v7; // [esp+Ch] [ebp-Ch] BYREF
  void *v8; // [esp+10h] [ebp-8h] BYREF

  *a2 = GUID_NULL;
  ClassID = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
              **a1,
              a1,
              &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v8);
  if ( ClassID >= 0 )
  {
    ClassID = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, GUID *))(*(_DWORD *)v8 + 56))(
                *(_DWORD *)(*(_DWORD *)v8 + 56),
                v8,
                &PKEY_NamespaceCLSID,
                a2);
    if ( ClassID < 0 || IsEqualGUID(v5, v6) )
    {
      ClassID = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v8 + 12))(
                  *(_DWORD *)(*(_DWORD *)v8 + 12),
                  v8,
                  0,
                  &BHID_SFObject,
                  &_GUID_000214e6_0000_0000_c000_000000000046,
                  &v7);
      if ( ClassID >= 0 )
      {
        ClassID = IUnknown_GetClassID(v7, a2);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return ClassID;
}
