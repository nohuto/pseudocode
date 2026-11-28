/*
 * XREFs of ?SetHandlerClsid@CContextMenuForwarder@@UAGJABU_GUID@@@Z @ 0x69BB3F60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::SetHandlerClsid(CContextMenuForwarder *this, const struct _GUID *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 10);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, const struct _GUID *))(*(_DWORD *)v2 + 24))(
             *(_DWORD *)(*(_DWORD *)v2 + 24),
             v2,
             a2);
  else
    return -2147467259;
}
