/*
 * XREFs of ?BindToStorage@CMyDocsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B53C50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder@CMyDocsFolder@@AAEJXZ @ 0x69B5455E (-_GetFolder@CMyDocsFolder@@AAEJXZ.c)
 */

int __stdcall CMyDocsFolder::BindToStorage(
        CMyDocsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int result; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **); // ecx

  result = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 4));
  if ( result >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(**((_DWORD **)this + 4) + 24);
    return v6(v6, *((_DWORD *)this + 4), a2, a3, a4, a5);
  }
  return result;
}
