/*
 * XREFs of ?QueryInterface@CReadingPaneCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800220F0
 * Callers:
 *     ?QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015A870 (-QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadingPaneCallback::QueryInterface(CReadingPaneCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805BB1A0, a2, a3);
}
