/*
 * XREFs of ?GetSelection@CContextMenuForwarder@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB2DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::GetSelection(CContextMenuForwarder *this, const struct _GUID *a2, void **a3)
{
  int v3; // ecx

  *a3 = 0;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, const struct _GUID *, void **))(*(_DWORD *)v3 + 16))(
             *(_DWORD *)(*(_DWORD *)v3 + 16),
             v3,
             a2,
             a3);
  else
    return -2147467259;
}
