/*
 * XREFs of ?GetClassID@CFolder2Shim@@UAGJPAU_GUID@@@Z @ 0x69BFFD30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFolder2Shim::GetClassID(CFolder2Shim *this, struct _GUID *a2)
{
  int v2; // ecx

  *a2 = GUID_NULL;
  v2 = *((_DWORD *)this + 3);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct _GUID *))(*(_DWORD *)v2 + 12))(
             *(_DWORD *)(*(_DWORD *)v2 + 12),
             v2,
             a2);
  else
    return -2147467263;
}
