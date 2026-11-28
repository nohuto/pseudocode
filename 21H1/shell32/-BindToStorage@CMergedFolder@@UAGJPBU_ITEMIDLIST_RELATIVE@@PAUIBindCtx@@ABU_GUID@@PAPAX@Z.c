/*
 * XREFs of ?BindToStorage@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69AA7800
 * Callers:
 *     ?BindToStorage@CMergedFolder@@W7AGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x699AE090 (-BindToStorage@CMergedFolder@@W7AGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMergedFolder::BindToStorage(
        CMergedFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return (*(int (__thiscall **)(_DWORD, CMergedFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(*(_DWORD *)this + 20))(
           *(_DWORD *)(*(_DWORD *)this + 20),
           this,
           a2,
           a3,
           a4,
           a5);
}
