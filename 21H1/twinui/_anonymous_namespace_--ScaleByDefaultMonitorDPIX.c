/*
 * XREFs of _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x102E45F8
 * Callers:
 *     _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x102E175F (_anonymous_namespace_--NotePositioner--GetMinDistanceBetweenNotes.c)
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x102E1C90 (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x102E3133 (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 *     _anonymous_namespace_::NotePositioner::OverlapsExisting @ 0x102E3DA5 (_anonymous_namespace_--NotePositioner--OverlapsExisting.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall anonymous_namespace_::ScaleByDefaultMonitorDPIX(int nNumber, int *a2)
{
  HMONITOR v4; // eax
  int DpiForMonitor; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-18h]
  const char *v9; // [esp+4h] [ebp-14h]
  int v10; // [esp+8h] [ebp-10h]
  int nNumerator; // [esp+10h] [ebp-8h] BYREF
  _BYTE v12[4]; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  *a2 = nNumber;
  v4 = MonitorFromPoint(0LL, 1u);
  if ( !v4 )
  {
    DpiForMonitor = -2147418113;
    v6 = 487;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)DpiForMonitor,
      v8,
      v9,
      v10);
    return DpiForMonitor;
  }
  DpiForMonitor = GetDpiForMonitor(v4, 0, &nNumerator, v12);
  if ( DpiForMonitor < 0 )
  {
    v6 = 490;
    goto LABEL_3;
  }
  *a2 = MulDiv(nNumber, nNumerator, 96);
  return 0;
}
