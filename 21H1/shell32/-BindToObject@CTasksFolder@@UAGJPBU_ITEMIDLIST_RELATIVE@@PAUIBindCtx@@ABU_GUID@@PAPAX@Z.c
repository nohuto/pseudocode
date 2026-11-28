/*
 * XREFs of ?BindToObject@CTasksFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B82A50
 * Callers:
 *     ?BindToStorage@CTasksFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B82A90 (-BindToStorage@CTasksFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B834CC (-GetPropertyStorageFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBU_ITEMIDLIST_RELATIVE.c)
 */

int __stdcall CTasksFolder::BindToObject(
        CTasksFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-8h]
  const struct _GUID *v8; // [esp+4h] [ebp-4h]

  v5 = -2147467263;
  *a5 = 0;
  if ( IsEqualGUID(v7, v8) )
    return CItemIDFactory<TASKIDL,587303731>::GetPropertyStorageFromIDList(a2, a4, a5);
  return v5;
}
