/*
 * XREFs of ?ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE28ED
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ @ 0x69AE326D (-_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ.c)
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 * Callees:
 *     ?GetInheritFlags@@YG?AW4IHVS_FLAGS@@PAUIFolderView2@@@Z @ 0x69AE1A52 (-GetInheritFlags@@YG-AW4IHVS_FLAGS@@PAUIFolderView2@@@Z.c)
 *     ?ViewEqualsViewSettings_FolderFlags@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2964 (-ViewEqualsViewSettings_FolderFlags@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE29D0 (-ViewEqualsViewSettings_Grouping@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_SortColumns@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2A97 (-ViewEqualsViewSettings_SortColumns@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Stacking@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2BFC (-ViewEqualsViewSettings_Stacking@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_ViewModeAndIconSize@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2C81 (-ViewEqualsViewSettings_ViewModeAndIconSize@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_VisibleColumns@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2D27 (-ViewEqualsViewSettings_VisibleColumns@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 */

int __thiscall ViewEqualsViewSettings(_DWORD *this)
{
  int v2; // esi
  struct IFolderView2 *v4; // [esp+0h] [ebp-Ch]
  struct IFolderView2 *v5; // [esp+0h] [ebp-Ch]
  struct IFolderView2 *v6; // [esp+0h] [ebp-Ch]
  struct IFolderView2 *v7; // [esp+0h] [ebp-Ch]
  struct ITopViewDescription *v8; // [esp+4h] [ebp-8h]
  struct ITopViewDescription *v9; // [esp+4h] [ebp-8h]
  struct ITopViewDescription *v10; // [esp+4h] [ebp-8h]
  struct ITopViewDescription *v11; // [esp+4h] [ebp-8h]

  v2 = ViewEqualsViewSettings_ViewModeAndIconSize(v4, v8);
  if ( v2 )
  {
    if ( (GetInheritFlags(this) & 1) == 0 )
      v2 = ViewEqualsViewSettings_Grouping(v5, v9);
    if ( v2 )
    {
      v2 = ViewEqualsViewSettings_Stacking(v5, v9);
      if ( v2 )
      {
        if ( (GetInheritFlags(this) & 2) == 0 )
          v2 = ViewEqualsViewSettings_SortColumns(v6, v10);
        if ( v2 )
        {
          v2 = ViewEqualsViewSettings_VisibleColumns(v6, v10);
          if ( v2 )
            return ViewEqualsViewSettings_FolderFlags(v7, v11);
        }
      }
    }
  }
  return v2;
}
