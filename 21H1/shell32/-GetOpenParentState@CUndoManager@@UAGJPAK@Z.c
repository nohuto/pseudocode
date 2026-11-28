/*
 * XREFs of ?GetOpenParentState@CUndoManager@@UAGJPAK@Z @ 0x69AD1E60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetParentState@CCommonParentUndoUnit@@UAGJPAK@Z @ 0x69AD1ED0 (-GetParentState@CCommonParentUndoUnit@@UAGJPAK@Z.c)
 */

int __stdcall CUndoManager::GetOpenParentState(CUndoManager *this, unsigned int *a2)
{
  int v2; // edi
  int v3; // eax
  int v4; // eax
  CCommonParentUndoUnit *v5; // eax
  int v6; // ecx

  v2 = 0;
  *a2 = 0;
  v3 = *((_DWORD *)this + 25);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return -2147467259;
      v5 = (CUndoManager *)((char *)this + 8);
    }
    else
    {
      v5 = (CUndoManager *)((char *)this + 48);
    }
    return CCommonParentUndoUnit::GetParentState(v5, a2);
  }
  v6 = *((_DWORD *)this + 26);
  if ( !v6 )
    return 1;
  (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v6 + 44))(*(_DWORD *)(*(_DWORD *)v6 + 44), v6, a2);
  return v2;
}
