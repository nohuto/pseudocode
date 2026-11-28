/*
 * XREFs of ?GetAttributesOf@CFolder2Shim@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BFFD00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFolder2Shim::GetAttributesOf(
        CFolder2Shim *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *); // ecx

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *))(**((_DWORD **)this + 3) + 36);
  return v4(v4, *((_DWORD *)this + 3), a2, a3, a4);
}
