/*
 * XREFs of ?GetNavigationEnumItem@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@HABU_GUID@@PAPAX@Z @ 0x69C474A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@HABU_GUID@@PAPAX@Z @ 0x69C48CBA (-_ConvertItem@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@HABU.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::GetNavigationEnumItem(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  return CHomeGroupUserGroupedFolder::_ConvertItem(
           (CHomeGroupUserGroupedFolder *)((char *)this - 32),
           FEM_NAVIGATION,
           a2,
           a3,
           a4,
           a5);
}
