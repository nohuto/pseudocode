/*
 * XREFs of ?CompareIDs@CFolder2Shim@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BFFC70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFolder2Shim::CompareIDs(
        CFolder2Shim *this,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *); // ecx

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(**((_DWORD **)this + 3) + 28);
  return v4(v4, *((_DWORD *)this + 3), a2, a3, a4);
}
