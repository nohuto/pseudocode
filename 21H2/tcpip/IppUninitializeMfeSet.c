/*
 * XREFs of IppUninitializeMfeSet @ 0x1C0176B48
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0168BC0 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x1C0168D40 (IppCreateCompartment.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeMfeSet(PVOID *P)
{
  PVOID v2; // rbx

  ExFreePoolWithTag(P[1], 0);
  v2 = P[4];
  RtlCleanupTimerWheel(v2);
  ExFreePoolWithTag(v2, 0);
  P[4] = 0LL;
  ExFreePoolWithTag(P, 0x666D5049u);
}
