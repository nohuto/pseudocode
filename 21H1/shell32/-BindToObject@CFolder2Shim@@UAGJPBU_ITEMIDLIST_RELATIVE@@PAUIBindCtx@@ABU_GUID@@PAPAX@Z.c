/*
 * XREFs of ?BindToObject@CFolder2Shim@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BFFC40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFolder2Shim::BindToObject(
        CFolder2Shim *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int (__thiscall *v5)(_DWORD, _DWORD, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **); // ecx

  v5 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(**((_DWORD **)this + 3) + 20);
  return v5(v5, *((_DWORD *)this + 3), a2, a3, a4, a5);
}
