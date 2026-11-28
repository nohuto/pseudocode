/*
 * XREFs of _anonymous_namespace_::GetNoteMinSize @ 0x1802CE04C
 * Callers:
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x1802CE2A8 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x1802D08B8 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1802EBFB0 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x1802CDE90 (_anonymous_namespace_--GetMinimumSizeInRawPixels.c)
 */

__int64 __fastcall anonymous_namespace_::GetNoteMinSize(__int64 a1)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  if ( (unsigned int)anonymous_namespace_::GetMinimumSizeInRawPixels(a1, &v3) )
    return anonymous_namespace_::GetNoteDefaultMinSize(a1);
  else
    return v3;
}
