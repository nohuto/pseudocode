/*
 * XREFs of _ClosePseudoConsole @ 0x18011D7A8
 * Callers:
 *     ClosePseudoConsole @ 0x18011D560 (ClosePseudoConsole.c)
 *     CreatePseudoConsoleAsUser @ 0x18011D5B0 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     GetProcessHeap @ 0x18003C980 (GetProcessHeap.c)
 *     _ClosePseudoConsoleMembers @ 0x18011D7E0 (_ClosePseudoConsoleMembers.c)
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
