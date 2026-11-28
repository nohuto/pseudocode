/*
 * XREFs of ?_UseItem@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C45D71
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44D6D (-_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV-$CDPA@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetKindFlags@@YG?AW4KIND_FLAGS@@PAUIShellItem2@@@Z @ 0x69C445E4 (-GetKindFlags@@YG-AW4KIND_FLAGS@@PAUIShellItem2@@@Z.c)
 *     ?UseSingleItem@CFolderThumbnail@@AAE_NXZ @ 0x69C44C2B (-UseSingleItem@CFolderThumbnail@@AAE_NXZ.c)
 *     ?_UseShortcut@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C45E1A (-_UseShortcut@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 */

char __thiscall CFolderThumbnail::_UseItem(struct IShellFolder *this, IShellFolder *psfParent, const ITEMIDLIST *pidl)
{
  char v3; // bl
  CFolderThumbnail *v4; // ecx
  char KindFlags; // al
  unsigned int v7; // [esp+0h] [ebp-30h]
  unsigned int *v8; // [esp+4h] [ebp-2Ch]
  struct IBindCtx v10; // [esp+18h] [ebp-18h] BYREF
  void *ppvItem[5]; // [esp+1Ch] [ebp-14h] BYREF

  v3 = 1;
  v10.__vftable = 0;
  _GetAttributesFromFolderAndIDList(pidl, psfParent, this, (IShellFolder *)0x10000, &v10, v7, v8);
  if ( v10.__vftable && !CFolderThumbnail::_UseShortcut(v4, psfParent, (const struct _ITEMID_CHILD *)pidl) )
    return 0;
  if ( CFolderThumbnail::UseSingleItem((CFolderThumbnail *)this) )
  {
    ppvItem[0] = 0;
    v3 = 0;
    ppvItem[4] = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvItem);
    if ( SHCreateItemWithParent(0, psfParent, pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppvItem) >= 0 )
    {
      KindFlags = GetKindFlags((int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppvItem[0]);
      v3 = (KindFlags & 0x1F) != 0;
      if ( ((int)this[21].lpVtbl & 4) != 0 )
        v3 = (KindFlags & 2) == 0 ? v3 : 0;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvItem);
  }
  return v3;
}
