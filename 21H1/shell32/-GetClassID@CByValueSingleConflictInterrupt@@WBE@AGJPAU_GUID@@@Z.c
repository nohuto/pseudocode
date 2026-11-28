/*
 * XREFs of ?GetClassID@CByValueSingleConflictInterrupt@@WBE@AGJPAU_GUID@@@Z @ 0x699B0EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CByValueSingleConflictInterrupt::GetClassID(int a1, struct _GUID *a2)
{
  return CByValueSingleConflictInterrupt::GetClassID((CByValueSingleConflictInterrupt *)(a1 - 20), a2);
}
