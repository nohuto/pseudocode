/*
 * XREFs of ?QueryInterface@CConflictInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040C2F0
 * Callers:
 *     ?QueryInterface@CConflictInterrupt@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180159F40 (-QueryInterface@CConflictInterrupt@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CConflictInterrupt@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180159F50 (-QueryInterface@CConflictInterrupt@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CConflictInterrupt::QueryInterface(CConflictInterrupt *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CConflictInterrupt::QueryInterface'::`2'::qit, a2, a3);
}
