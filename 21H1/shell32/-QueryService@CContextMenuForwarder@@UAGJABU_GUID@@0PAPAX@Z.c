/*
 * XREFs of ?QueryService@CContextMenuForwarder@@UAGJABU_GUID@@0PAPAX@Z @ 0x69BB3AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::QueryService(
        CContextMenuForwarder *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // ecx

  *a4 = 0;
  v4 = *((_DWORD *)this + 9);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, const struct _GUID *, const struct _GUID *, void **))(*(_DWORD *)v4 + 12))(
             *(_DWORD *)(*(_DWORD *)v4 + 12),
             v4,
             a2,
             a3,
             a4);
  else
    return -2147467263;
}
