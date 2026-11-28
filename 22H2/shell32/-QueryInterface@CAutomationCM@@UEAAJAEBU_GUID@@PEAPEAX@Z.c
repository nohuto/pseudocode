/*
 * XREFs of ?QueryInterface@CAutomationCM@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AF200
 * Callers:
 *     ?QueryInterface@CAutomationCM@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157AE0 (-QueryInterface@CAutomationCM@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157AF0 (-QueryInterface@CAutomationCM@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157B00 (-QueryInterface@CAutomationCM@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157B10 (-QueryInterface@CAutomationCM@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutomationCM::QueryInterface(CAutomationCM *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D0AD0, a2, a3);
}
