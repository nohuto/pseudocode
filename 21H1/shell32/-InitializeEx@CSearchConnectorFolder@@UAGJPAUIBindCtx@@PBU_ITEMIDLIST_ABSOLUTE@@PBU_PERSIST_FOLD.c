/*
 * XREFs of ?InitializeEx@CSearchConnectorFolder@@UAGJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x69C9EE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CSearchConnectorFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C9EDA0 (-Initialize@CSearchConnectorFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __stdcall CSearchConnectorFolder::InitializeEx(
        CSearchConnectorFolder *this,
        struct IBindCtx *a2,
        ITEMIDLIST *a3,
        const struct _PERSIST_FOLDER_TARGET_INFO *a4)
{
  return CSearchConnectorFolder::Initialize(this, a3);
}
