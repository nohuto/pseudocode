/*
 * XREFs of ?GetSourceItem@CConflictInterrupt@@UAGJABU_GUID@@PAPAX@Z @ 0x69BD26D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSourceItem@CConflictInterrupt@@AAEJKABU_GUID@@PAPAX@Z @ 0x69BD5240 (-_GetSourceItem@CConflictInterrupt@@AAEJKABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CConflictInterrupt::GetSourceItem(CConflictInterrupt *this, const struct _GUID *a2, void **a3)
{
  return CConflictInterrupt::_GetSourceItem(this, 0, a2, a3);
}
