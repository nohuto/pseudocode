/*
 * XREFs of ?GetClassID@CByValueSingleConflictInterrupt@@UAGJPAU_GUID@@@Z @ 0x69972CA0
 * Callers:
 *     ?GetClassID@CByValueSingleConflictInterrupt@@W3AGJPAU_GUID@@@Z @ 0x699B0ED0 (-GetClassID@CByValueSingleConflictInterrupt@@W3AGJPAU_GUID@@@Z.c)
 *     ?GetClassID@CByValueSingleConflictInterrupt@@WBE@AGJPAU_GUID@@@Z @ 0x699B0EE0 (-GetClassID@CByValueSingleConflictInterrupt@@WBE@AGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CByValueSingleConflictInterrupt::GetClassID(CByValueSingleConflictInterrupt *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ByValueConflictInterrupt;
  return result;
}
