/*
 * XREFs of ?DiscardFrom@CCommonParentUndoUnit@@QAEJPAUIOleUndoUnit@@@Z @ 0x69AD18B9
 * Callers:
 *     ?AddUndo@CUndoManager@@UAGJPAUIOleUndoUnit@@H@Z @ 0x69AD1620 (-AddUndo@CUndoManager@@UAGJPAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1990 (-DiscardFrom@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?RedoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD23E0 (-RedoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD2620 (-UndoTo@CUndoManager@@UAGJPAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?PopPtr@?$CDPA_Base@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QAEPAUIOleUndoUnit@@XZ @ 0x69AD227A (-PopPtr@-$CDPA_Base@UIOleUndoUnit@@V-$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QAEPAUIOleUnd.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ @ 0x69AD2931 (-_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ.c)
 */

int __userpurge CCommonParentUndoUnit::DiscardFrom@<eax>(
        CCommonParentUndoUnit *this@<ecx>,
        int a2@<esi>,
        struct IOleUndoUnit *a3)
{
  int *v3; // edi
  int v4; // ebx
  struct IOleUndoUnit *v5; // eax
  struct IOleUndoUnit *v6; // eax
  HDPA *v7; // edx
  int *v8; // ecx
  int v9; // esi
  int v10; // esi
  HDPA *v11; // ebx
  struct IOleUndoUnit *v12; // edi
  INT_PTR v14; // [esp-8h] [ebp-18h]
  int *v16; // [esp+Ch] [ebp-4h]

  v3 = (int *)this;
  v4 = 0;
  if ( !*((_DWORD *)this + 8) )
  {
    v5 = a3;
    HIDWORD(v14) = a2;
    if ( a3 )
    {
      v7 = (HDPA *)((char *)this + 28);
      v8 = (int *)*((_DWORD *)this + 7);
      v16 = v3 + 7;
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      v10 = v9 - 1;
      if ( v10 >= 0 )
      {
        v11 = v7;
        do
        {
          LODWORD(v14) = v10;
          if ( g_pfn_DPA_GetPtr(*v11, v14) == a3 )
            break;
          --v10;
        }
        while ( v10 >= 0 );
        v3 = (int *)this;
        v4 = 0;
        v5 = a3;
        v7 = (HDPA *)v16;
      }
      if ( v10 >= 0 )
      {
        do
        {
          v12 = (struct IOleUndoUnit *)CDPA_Base<IOleUndoUnit,CTContainer_PolicyUnOwned<IOleUndoUnit>>::PopPtr(v7);
          ((void (__thiscall *)(ULONG (__stdcall *)(IOleUndoUnit *), struct IOleUndoUnit *))v12->lpVtbl->Release)(
            v12->lpVtbl->Release,
            v12);
          v7 = (HDPA *)v16;
        }
        while ( v12 != a3 );
        return 0;
      }
      else if ( (struct IOleUndoUnit *)v3[4] == v5 )
      {
        SafeRelease<IBrowserProgressSessionProvider>(v3 + 4);
      }
      else
      {
        return -2147024809;
      }
    }
    else
    {
      *((_DWORD *)this + 8) = 1;
      while ( 1 )
      {
        v6 = CCommonParentUndoUnit::_PopStack((CCommonParentUndoUnit *)v3);
        if ( !v6 )
          break;
        ((void (__thiscall *)(ULONG (__stdcall *)(IOleUndoUnit *), struct IOleUndoUnit *))v6->lpVtbl->Release)(
          v6->lpVtbl->Release,
          v6);
      }
      SafeRelease<IBrowserProgressSessionProvider>(v3 + 4);
      v3[8] = 0;
    }
  }
  return v4;
}
