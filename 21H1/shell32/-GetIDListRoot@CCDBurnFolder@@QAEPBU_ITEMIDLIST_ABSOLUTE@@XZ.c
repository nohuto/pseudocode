/*
 * XREFs of ?GetIDListRoot@CCDBurnFolder@@QAEPBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x69B5E599
 * Callers:
 *     ?GetIDListRoot@CCDBurnFolder@@QAEPBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x69B5E599 (-GetIDListRoot@CCDBurnFolder@@QAEPBU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69B5E8DC (-OnFSNotify@CCDBurnFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?_OnCDBurn@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B5F090 (-_OnCDBurn@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnCDClearStaging@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B5F0D0 (-_OnCDClearStaging@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnCDErase@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B5F110 (-_OnCDErase@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

const struct _ITEMIDLIST_ABSOLUTE *__thiscall CCDBurnFolder::GetIDListRoot(CCDBurnFolder *this)
{
  while ( *((_DWORD *)this + 28) )
    this = (CCDBurnFolder *)*((_DWORD *)this + 28);
  return (const struct _ITEMIDLIST_ABSOLUTE *)*((_DWORD *)this + 29);
}
