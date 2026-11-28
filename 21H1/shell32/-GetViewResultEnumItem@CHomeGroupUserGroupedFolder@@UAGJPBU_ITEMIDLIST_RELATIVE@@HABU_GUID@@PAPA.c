/*
 * XREFs of ?GetViewResultEnumItem@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@HABU_GUID@@PAPAX@Z @ 0x69C47F00
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@HABU_GUID@@PAPAX@Z @ 0x69C48CBA (-_ConvertItem@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@HABU.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::GetViewResultEnumItem(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  return CHomeGroupUserGroupedFolder::_ConvertItem(
           (CHomeGroupUserGroupedFolder *)((char *)this - 36),
           FEM_VIEWRESULT,
           a2,
           a3,
           a4,
           a5);
}
