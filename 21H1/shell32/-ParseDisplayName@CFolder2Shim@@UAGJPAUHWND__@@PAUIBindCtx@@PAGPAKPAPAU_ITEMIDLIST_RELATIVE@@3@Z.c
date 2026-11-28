/*
 * XREFs of ?ParseDisplayName@CFolder2Shim@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BFFF80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFolder2Shim::ParseDisplayName(
        CFolder2Shim *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int (__thiscall *v7)(_DWORD, _DWORD, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *); // ecx

  v7 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(**((_DWORD **)this + 3) + 12);
  return v7(v7, *((_DWORD *)this + 3), a2, a3, a4, a5, a6, a7);
}
