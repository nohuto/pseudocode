/*
 * XREFs of ?GetDisplayNameOf@CFolder2Shim@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69BFFE80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFolder2Shim::GetDisplayNameOf(
        CFolder2Shim *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, unsigned int, struct _STRRET *); // ecx

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, unsigned int, struct _STRRET *))(**((_DWORD **)this + 3) + 44);
  return v4(v4, *((_DWORD *)this + 3), a2, a3, a4);
}
