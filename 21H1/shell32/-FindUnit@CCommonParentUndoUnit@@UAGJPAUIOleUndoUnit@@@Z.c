/*
 * XREFs of ?FindUnit@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CCommonParentUndoUnit::FindUnit(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  CCommonParentUndoUnit *v2; // eax
  struct IOleUndoUnit *v3; // esi
  int v4; // ebx
  int i; // edi
  struct _DPA *v6; // eax
  int v7; // ecx
  struct IOleUndoUnit *Ptr; // eax
  struct IOleUndoUnit *v9; // ecx
  struct IOleUndoUnitVtbl *lpVtbl; // eax
  INT_PTR v12; // [esp-4h] [ebp-20h]
  void *v13; // [esp+14h] [ebp-8h] BYREF

  v2 = this;
  v3 = a2;
  v4 = 1;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DPA *)*((_DWORD *)v2 + 7);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( i >= v7 )
      break;
    LODWORD(v12) = i;
    Ptr = (struct IOleUndoUnit *)g_pfn_DPA_GetPtr(v6, v12);
    v9 = Ptr;
    if ( v3 == Ptr )
      return 0;
    lpVtbl = Ptr->lpVtbl;
    v13 = 0;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IOleUndoUnit *, const IID *const, void **), struct IOleUndoUnit *, GUID *, void **))lpVtbl->QueryInterface)(
           lpVtbl->QueryInterface,
           v9,
           &_GUID_a1faf330_ef97_11ce_9bc9_00aa00608e01,
           &v13) >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, struct IOleUndoUnit *))(*(_DWORD *)v13 + 40))(
             *(_DWORD *)(*(_DWORD *)v13 + 40),
             v13,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
    v3 = a2;
    v2 = this;
  }
  return v4;
}
