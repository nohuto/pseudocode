/*
 * XREFs of ?PopPtr@?$CDPA_Base@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QAEPAUIOleUndoUnit@@XZ @ 0x69AD227A
 * Callers:
 *     ?DiscardFrom@CCommonParentUndoUnit@@QAEJPAUIOleUndoUnit@@@Z @ 0x69AD18B9 (-DiscardFrom@CCommonParentUndoUnit@@QAEJPAUIOleUndoUnit@@@Z.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ @ 0x69AD2931 (-_PopStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ.c)
 * Callees:
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 */

PVOID __thiscall CDPA_Base<IOleUndoUnit,CTContainer_PolicyUnOwned<IOleUndoUnit>>::PopPtr(struct _DPA **this)
{
  struct _DPA *v1; // ecx
  int v2; // eax

  v1 = *this;
  if ( v1 )
    v2 = *(_DWORD *)v1;
  else
    v2 = 0;
  if ( v2 <= 0 )
    return 0;
  else
    return g_pfn_DPA_DeletePtr(v1, v2 - 1);
}
