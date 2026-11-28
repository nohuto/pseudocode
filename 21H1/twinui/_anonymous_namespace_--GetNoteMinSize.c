/*
 * XREFs of _anonymous_namespace_::GetNoteMinSize @ 0x102E1952
 * Callers:
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x102E1BC0 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x102E3E69 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 *     ?_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z @ 0x102FAF62 (-_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x102E1802 (_anonymous_namespace_--GetMinimumSizeInRawPixels.c)
 *     _anonymous_namespace_::GetNoteDefaultMinSize @ 0x102E18B0 (_anonymous_namespace_--GetNoteDefaultMinSize.c)
 */

LONG __thiscall anonymous_namespace_::GetNoteMinSize(void *this)
{
  int v2[2]; // [esp+8h] [ebp-8h] BYREF

  v2[0] = 0;
  v2[1] = 0;
  if ( anonymous_namespace_::GetMinimumSizeInRawPixels((int)this, v2) )
    return anonymous_namespace_::GetNoteDefaultMinSize();
  else
    return v2[0];
}
