/*
 * XREFs of ?GetNavigationEnumItem@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804AAA80
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804ACAF8 (-_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@H.c)
 */

int __fastcall CHomeGroupUserGroupedFolder::GetNavigationEnumItem(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  return CHomeGroupUserGroupedFolder::_ConvertItem(
           (CHomeGroupUserGroupedFolder *)((char *)this - 64),
           FEM_NAVIGATION,
           a2,
           a3,
           a4,
           a5);
}
