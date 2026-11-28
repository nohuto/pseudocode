/*
 * XREFs of _anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition @ 0x102E0AE0
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x102E3E17 (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x102E40FF (_anonymous_namespace_--NotePositioner--PositionRight.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x102E414E (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x102E4193 (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x102E41D8 (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x102E421D (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::MoveWithinMonitor @ 0x102E368A (_anonymous_namespace_--NotePositioner--MoveWithinMonitor.c)
 *     _anonymous_namespace_::NotePositioner::OverlapsExisting @ 0x102E3DA5 (_anonymous_namespace_--NotePositioner--OverlapsExisting.c)
 */

bool __thiscall anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition(void *this, _DWORD *a2)
{
  _DWORD *v3; // eax
  _BYTE v5[20]; // [esp+10h] [ebp-14h] BYREF

  v3 = (_DWORD *)anonymous_namespace_::NotePositioner::MoveWithinMonitor(v5, a2);
  *a2 = *v3;
  a2[1] = v3[1];
  a2[2] = v3[2];
  a2[3] = v3[3];
  return (unsigned __int8)anonymous_namespace_::NotePositioner::OverlapsExisting(this, a2) == 0;
}
