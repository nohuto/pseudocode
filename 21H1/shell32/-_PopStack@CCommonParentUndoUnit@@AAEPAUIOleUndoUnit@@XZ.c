/*
 * XREFs of ?_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ @ 0x69AD2931
 * Callers:
 *     ?DiscardFrom@CCommonParentUndoUnit@@QAEJPAUIOleUndoUnit@@@Z @ 0x69AD18B9 (-DiscardFrom@CCommonParentUndoUnit@@QAEJPAUIOleUndoUnit@@@Z.c)
 *     ?DoAll@CCommonParentUndoUnit@@QAEJPAUIOleUndoManager@@PAH@Z @ 0x69AD1B17 (-DoAll@CCommonParentUndoUnit@@QAEJPAUIOleUndoManager@@PAH@Z.c)
 *     ?PrepareRedo@CUndoManager@@UAGJPAPAUIOleUndoUnit@@@Z @ 0x69AD22A0 (-PrepareRedo@CUndoManager@@UAGJPAPAUIOleUndoUnit@@@Z.c)
 *     ?PrepareUndo@CUndoManager@@UAGJPAPAUIOleUndoUnit@@@Z @ 0x69AD2320 (-PrepareUndo@CUndoManager@@UAGJPAPAUIOleUndoUnit@@@Z.c)
 *     ?_AddRedoStackToParent@CUndoManager@@AAEJXZ @ 0x69AD27D5 (-_AddRedoStackToParent@CUndoManager@@AAEJXZ.c)
 *     ?_AddUndoStackToParent@CUndoManager@@AAEJXZ @ 0x69AD2841 (-_AddUndoStackToParent@CUndoManager@@AAEJXZ.c)
 * Callees:
 *     ?PopPtr@?$CDPA_Base@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QAEPAUIOleUndoUnit@@XZ @ 0x69AD227A (-PopPtr@-$CDPA_Base@UIOleUndoUnit@@V-$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QAEPAUIOleUnd.c)
 *     ?_GetMemoryUsage@CCommonParentUndoUnit@@AAEKPAUIOleUndoUnit@@@Z @ 0x69AD28AD (-_GetMemoryUsage@CCommonParentUndoUnit@@AAEKPAUIOleUndoUnit@@@Z.c)
 */

struct IOleUndoUnit *__thiscall CCommonParentUndoUnit::_PopStack(CCommonParentUndoUnit *this)
{
  struct IOleUndoUnit *v2; // edi
  struct _DPA **v3; // ecx
  CCommonParentUndoUnit *v4; // ecx
  unsigned int MemoryUsage; // eax
  unsigned int v6; // ecx

  v2 = 0;
  v3 = (struct _DPA **)((char *)this + 28);
  if ( *v3 )
  {
    v2 = (struct IOleUndoUnit *)CDPA_Base<IOleUndoUnit,CTContainer_PolicyUnOwned<IOleUndoUnit>>::PopPtr(v3);
    MemoryUsage = CCommonParentUndoUnit::_GetMemoryUsage(v4, v2);
    v6 = *((_DWORD *)this + 9);
    if ( MemoryUsage <= v6 )
      *((_DWORD *)this + 9) = v6 - MemoryUsage;
    else
      *((_DWORD *)this + 9) = 0;
  }
  return v2;
}
