/*
 * XREFs of ?GetCurFolder@CFolder2Shim@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BFFD70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFolder2Shim::GetCurFolder(CFolder2Shim *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int v2; // ecx

  *a2 = 0;
  v2 = *((_DWORD *)this + 3);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct _ITEMIDLIST_ABSOLUTE **))(*(_DWORD *)v2 + 20))(
             *(_DWORD *)(*(_DWORD *)v2 + 20),
             v2,
             a2);
  else
    return -2147467263;
}
