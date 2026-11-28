/*
 * XREFs of ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z @ 0x18022E72C
 * Callers:
 *     ?UpdateAutoListInitFromTopViewDesc@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAUAUTOLISTINIT@@@Z @ 0x18022E7A0 (-UpdateAutoListInitFromTopViewDesc@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAUAUTOLISTINIT.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x1802DBB28 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802DD87C (-ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x18022E4FC (-ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall TopViewDescription_GetGroupByProperty(
        struct ITopViewDescription *a1,
        struct IShellItem *a2,
        struct _tagpropertykey *a3,
        int *a4)
{
  BOOL v7; // eax
  unsigned int v8; // edx

  *a3 = PKEY_Null;
  *a4 = 1;
  v7 = ShouldSuppressGrouping(a1, a2);
  v8 = 0;
  if ( !v7 )
    return (*(unsigned int (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *, int *))(*(_QWORD *)a1 + 32LL))(
             a1,
             a3,
             a4);
  return v8;
}
