/*
 * XREFs of ?_PushStack@CCommonParentUndoUnit@@AAEJPAUIOleUndoUnit@@@Z @ 0x69AD2964
 * Callers:
 *     ?Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1490 (-Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?UnmarshalInterface@CCommonParentUndoUnit@@UAGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69AD2710 (-UnmarshalInterface@CCommonParentUndoUnit@@UAGJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?_GetStackSize@CCommonParentUndoUnit@@AAEHXZ @ 0x69994058 (-_GetStackSize@CCommonParentUndoUnit@@AAEHXZ.c)
 *     ?ULongAdd@@YGJKKPAK@Z @ 0x69A8645E (-ULongAdd@@YGJKKPAK@Z.c)
 *     ?_GetMemoryUsage@CCommonParentUndoUnit@@AAEKPAUIOleUndoUnit@@@Z @ 0x69AD28AD (-_GetMemoryUsage@CCommonParentUndoUnit@@AAEKPAUIOleUndoUnit@@@Z.c)
 */

int __userpurge CCommonParentUndoUnit::_PushStack@<eax>(
        CCommonParentUndoUnit *this@<ecx>,
        unsigned int a2@<esi>,
        struct IOleUndoUnit *p)
{
  int v4; // ebx
  struct _DPA *v5; // eax
  CCommonParentUndoUnit *v6; // ecx
  int MemoryUsage; // eax
  _DWORD *v8; // esi
  CCommonParentUndoUnit *v9; // ecx
  struct IOleUndoUnit *v10; // esi
  CCommonParentUndoUnit *v11; // ecx
  unsigned int *v14; // [esp+0h] [ebp-8h]

  v4 = 0;
  v5 = (struct _DPA *)*((_DWORD *)this + 7);
  if ( !v5 )
  {
    v5 = DPA_Create(10);
    *((_DWORD *)this + 7) = v5;
    if ( !v5 )
      return -2147024882;
  }
  if ( DPA_InsertPtr(v5, 0x7FFFFFFF, p) == -1 )
    return -2147024882;
  MemoryUsage = CCommonParentUndoUnit::_GetMemoryUsage(v6, p);
  v8 = (_DWORD *)((char *)this + 36);
  if ( (ULongAdd(MemoryUsage, *((_DWORD *)this + 9), (int *)this + 9, a2, v14) & 0x80000000) == 0 )
  {
    while ( (CCommonParentUndoUnit::_GetStackSize(this) > 32 || *v8 > 0x1312D00u)
         && CCommonParentUndoUnit::_GetStackSize(v9) > 1 )
    {
      v10 = (struct IOleUndoUnit *)g_pfn_DPA_DeletePtr(*((HDPA *)this + 7), 0);
      *((_DWORD *)this + 9) -= CCommonParentUndoUnit::_GetMemoryUsage(v11, v10);
      ((void (__thiscall *)(ULONG (__stdcall *)(IOleUndoUnit *), struct IOleUndoUnit *))v10->lpVtbl->Release)(
        v10->lpVtbl->Release,
        v10);
      v8 = (_DWORD *)((char *)this + 36);
    }
  }
  return v4;
}
