/*
 * XREFs of ?InitializeEx@CHomeGroupUserGroupedFolder@@UAGJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x69C47FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C47F70 (-Initialize@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __stdcall CHomeGroupUserGroupedFolder::InitializeEx(
        CHomeGroupUserGroupedFolder *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _PERSIST_FOLDER_TARGET_INFO *a4)
{
  return CHomeGroupUserGroupedFolder::Initialize(this, a3);
}
