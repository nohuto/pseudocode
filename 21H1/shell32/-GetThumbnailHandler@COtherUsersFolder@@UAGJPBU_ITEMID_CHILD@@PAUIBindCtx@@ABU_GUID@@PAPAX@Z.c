/*
 * XREFs of ?GetThumbnailHandler@COtherUsersFolder@@UAGJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B696D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetIconExtractor@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6A512 (-_GetIconExtractor@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall COtherUsersFolder::GetThumbnailHandler(
        COtherUsersFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **ppv)
{
  return COtherUsersFolder::_GetIconExtractor((COtherUsersFolder *)((char *)this - 16), a2, a4, ppv);
}
