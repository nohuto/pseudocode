/*
 * XREFs of ?GetDestinationItem@CConflictInterrupt@@UAGJABU_GUID@@PAPAX@Z @ 0x69BD2260
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDestinationItem@CConflictInterrupt@@AAEJKABU_GUID@@PAPAX@Z @ 0x69BD4465 (-_GetDestinationItem@CConflictInterrupt@@AAEJKABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CConflictInterrupt::GetDestinationItem(CConflictInterrupt *this, const struct _GUID *a2, void **a3)
{
  return CConflictInterrupt::_GetDestinationItem(this, 0, a2, a3);
}
