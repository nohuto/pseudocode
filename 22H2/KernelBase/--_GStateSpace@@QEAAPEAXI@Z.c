/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x18007230C
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180037880 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     CloseState @ 0x1800722E0 (CloseState.c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x180072348 (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
