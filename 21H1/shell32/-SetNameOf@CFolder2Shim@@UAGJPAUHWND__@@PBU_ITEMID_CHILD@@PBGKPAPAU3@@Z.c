/*
 * XREFs of ?SetNameOf@CFolder2Shim@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z @ 0x69C00020
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFolder2Shim::SetNameOf(
        CFolder2Shim *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  int (__thiscall *v6)(_DWORD, _DWORD, HWND, const struct _ITEMID_CHILD *, const unsigned __int16 *, unsigned int, struct _ITEMID_CHILD **); // ecx

  v6 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, const struct _ITEMID_CHILD *, const unsigned __int16 *, unsigned int, struct _ITEMID_CHILD **))(**((_DWORD **)this + 3) + 48);
  return v6(v6, *((_DWORD *)this + 3), a2, a3, a4, a5, a6);
}
