/*
 * XREFs of ?GetThumbnailHandler@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B49F40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CPublishedItemsFolder::GetThumbnailHandler(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int TargetItemForIDList; // edi
  void *v7; // [esp+10h] [ebp-8h] BYREF

  *a5 = 0;
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          (CPublishedItemsFolder *)((char *)this - 72),
                          a2,
                          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v7);
  if ( TargetItemForIDList >= 0 )
  {
    TargetItemForIDList = (*(int (__thiscall **)(_DWORD, void *, struct IBindCtx *, const GUID *, const struct _GUID *, void **))(*(_DWORD *)v7 + 12))(
                            *(_DWORD *)(*(_DWORD *)v7 + 12),
                            v7,
                            a3,
                            &BHID_ThumbnailHandler,
                            a4,
                            a5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return TargetItemForIDList;
}
