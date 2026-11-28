/*
 * XREFs of ?GetClassID@CByValueSingleConflictInterrupt@@W3AGJPAU_GUID@@@Z @ 0x699B0ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CByValueSingleConflictInterrupt::GetClassID(int a1, struct _GUID *a2)
{
  return CByValueSingleConflictInterrupt::GetClassID((CByValueSingleConflictInterrupt *)(a1 - 4), a2);
}
