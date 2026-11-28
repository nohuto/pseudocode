/*
 * XREFs of ?GetParentState@CCommonParentUndoUnit@@UAGJPAK@Z @ 0x69AD1ED0
 * Callers:
 *     ?GetOpenParentState@CUndoManager@@UAGJPAK@Z @ 0x69AD1E60 (-GetOpenParentState@CUndoManager@@UAGJPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CCommonParentUndoUnit::GetParentState(CCommonParentUndoUnit *this, unsigned int *a2)
{
  int v2; // ecx
  int v3; // edi

  v2 = -2147024809;
  if ( a2 )
  {
    v2 = 0;
    *a2 = 0;
    v3 = *((_DWORD *)this + 4);
    if ( v3 )
      return (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 44))(
               *(_DWORD *)(*(_DWORD *)v3 + 44),
               v3,
               a2);
  }
  return v2;
}
