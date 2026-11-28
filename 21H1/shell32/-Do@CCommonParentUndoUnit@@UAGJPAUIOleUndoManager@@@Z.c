/*
 * XREFs of ?Do@CCommonParentUndoUnit@@UAGJPAUIOleUndoManager@@@Z @ 0x69AD1A70
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@W7AGJPAUIOleUndoManager@@@Z @ 0x699AC1E0 (-Do@CCommonParentUndoUnit@@W7AGJPAUIOleUndoManager@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DoAll@CCommonParentUndoUnit@@QAEJPAUIOleUndoManager@@PAH@Z @ 0x69AD1B17 (-DoAll@CCommonParentUndoUnit@@QAEJPAUIOleUndoManager@@PAH@Z.c)
 *     _CCommonParentUndoUnit_CreateInstance@12 @ 0x69AD2A10 (_CCommonParentUndoUnit_CreateInstance@12.c)
 */

int __stdcall CCommonParentUndoUnit::Do(CCommonParentUndoUnit *this, struct IOleUndoManager *a2)
{
  CCommonParentUndoUnit *v2; // eax
  int v3; // ebx
  int v5; // [esp+10h] [ebp-18h] BYREF
  void *ppv; // [esp+14h] [ebp-14h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  v2 = this;
  ppv = 0;
  v5 = (int)this;
  v7 = 0;
  if ( a2 )
  {
    v3 = CCommonParentUndoUnit_CreateInstance(0, &_GUID_a1faf330_ef97_11ce_9bc9_00aa00608e01, &ppv);
    if ( v3 < 0 )
      goto LABEL_7;
    v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IOleUndoManager *, IOleParentUndoUnit *), struct IOleUndoManager *, void *))a2->lpVtbl->Open)(
           a2->lpVtbl->Open,
           a2,
           ppv);
    if ( v3 < 0 )
      goto LABEL_7;
    v2 = (CCommonParentUndoUnit *)v5;
  }
  v5 = 0;
  v3 = CCommonParentUndoUnit::DoAll(v2, a2, &v5);
  if ( a2 )
    ((void (__thiscall *)(HRESULT (__stdcall *)(IOleUndoManager *, IOleParentUndoUnit *, BOOL), struct IOleUndoManager *, void *, int))a2->lpVtbl->Close)(
      a2->lpVtbl->Close,
      a2,
      ppv,
      v5);
LABEL_7:
  v7 = 1;
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v3;
}
