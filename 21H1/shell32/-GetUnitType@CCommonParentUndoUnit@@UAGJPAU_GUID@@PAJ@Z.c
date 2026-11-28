/*
 * XREFs of ?GetUnitType@CCommonParentUndoUnit@@UAGJPAU_GUID@@PAJ@Z @ 0x69971270
 * Callers:
 *     ?GetUnitType@CCommonParentUndoUnit@@W7AGJPAU_GUID@@PAJ@Z @ 0x699AC200 (-GetUnitType@CCommonParentUndoUnit@@W7AGJPAU_GUID@@PAJ@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CCommonParentUndoUnit::GetUnitType(CCommonParentUndoUnit *this, struct _GUID *a2, int *a3)
{
  *a2 = GUID_NULL;
  *a3 = 0;
  return 0;
}
