/*
 * XREFs of ?_CanNewFolder@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698E6500
 * Callers:
 *     ?GetState@CCommonCommandState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698B72B0 (-GetState@CCommonCommandState@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     _CanDoNewFolderInFolderFromSite@4 @ 0x698E6522 (_CanDoNewFolderInFolderFromSite@4.c)
 */

int __stdcall _CanNewFolder(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  *a4 = CanDoNewFolderInFolderFromSite((void **)&a1->__vftable) != 0 ? 0 : 2;
  return 0;
}
