/*
 * XREFs of ?Initialize@CFolder2Shim@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BFFF50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFolder2Shim::Initialize(CFolder2Shim *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 3);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, const struct _ITEMIDLIST_ABSOLUTE *))(*(_DWORD *)v2 + 16))(
             *(_DWORD *)(*(_DWORD *)v2 + 16),
             v2,
             a2);
  else
    return -2147467263;
}
