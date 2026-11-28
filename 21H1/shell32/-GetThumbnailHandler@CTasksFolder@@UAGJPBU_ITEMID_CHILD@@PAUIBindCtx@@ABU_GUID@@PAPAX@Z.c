/*
 * XREFs of ?GetThumbnailHandler@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B836A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemIcon@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B84786 (-_GetItemIcon@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CTasksFolder::GetThumbnailHandler(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CTasksFolder::_GetItemIcon((CTasksFolder *)((char *)this - 20), a2, 0, a4, a5);
}
