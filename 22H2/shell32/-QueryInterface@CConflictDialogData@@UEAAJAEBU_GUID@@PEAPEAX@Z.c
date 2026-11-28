/*
 * XREFs of ?QueryInterface@CConflictDialogData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048AB70
 * Callers:
 *     ?QueryInterface@CConflictDialogData@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B5C0 (-QueryInterface@CConflictDialogData@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CConflictDialogData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B5D0 (-QueryInterface@CConflictDialogData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CConflictDialogData::QueryInterface(CConflictDialogData *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CConflictDialogData::QueryInterface'::`2'::s_rgQitab, a2, a3);
}
