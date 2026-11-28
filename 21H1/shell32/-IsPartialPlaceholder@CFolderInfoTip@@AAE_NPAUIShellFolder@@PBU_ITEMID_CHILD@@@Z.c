/*
 * XREFs of ?IsPartialPlaceholder@CFolderInfoTip@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA8B18
 * Callers:
 *     ?EnterFolder@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA86E0 (-EnterFolder@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x698F47AB (-IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall CFolderInfoTip::IsPartialPlaceholder(
        CFolderInfoTip *this,
        IShellFolder *psfParent,
        const ITEMIDLIST *pidl)
{
  bool v3; // bl
  void *ppvItem[5]; // [esp+10h] [ebp-14h] BYREF

  v3 = 0;
  ppvItem[0] = 0;
  ppvItem[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvItem);
  if ( SHCreateItemWithParent(0, psfParent, pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppvItem) >= 0 )
    v3 = IShellItem_ArePlaceholderFlagsClear((int)ppvItem[0], 3) != 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvItem);
  return v3;
}
