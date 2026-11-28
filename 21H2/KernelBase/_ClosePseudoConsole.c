/*
 * XREFs of _ClosePseudoConsole @ 0x18011DC98
 * Callers:
 *     ClosePseudoConsole @ 0x18011DA50 (ClosePseudoConsole.c)
 *     CreatePseudoConsoleAsUser @ 0x18011DAA0 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     GetProcessHeap @ 0x18003C990 (GetProcessHeap.c)
 *     _ClosePseudoConsoleMembers @ 0x18011DCD0 (_ClosePseudoConsoleMembers.c)
 */

void __fastcall ClosePseudoConsole(PVOID P)
{
  HANDLE ProcessHeap; // rax

  if ( P )
  {
    ClosePseudoConsoleMembers();
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, P);
  }
}
