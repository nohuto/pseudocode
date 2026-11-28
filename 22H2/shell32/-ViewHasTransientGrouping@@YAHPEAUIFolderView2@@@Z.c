/*
 * XREFs of ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z @ 0x1802DDF70
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802DD750 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     SaveTopViewSettings @ 0x1802DE7D0 (SaveTopViewSettings.c)
 * Callees:
 *     ?GetInheritFlags@@YA?AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z @ 0x1802DC6A8 (-GetInheritFlags@@YA-AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ViewHasTransientGrouping(struct IFolderView2 *a1)
{
  return GetInheritFlags(a1) & 1;
}
