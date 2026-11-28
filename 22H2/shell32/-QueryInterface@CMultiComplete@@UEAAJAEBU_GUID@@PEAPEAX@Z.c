/*
 * XREFs of ?QueryInterface@CMultiComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049E380
 * Callers:
 *     ?QueryInterface@CMultiComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015B680 (-QueryInterface@CMultiComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMultiComplete::QueryInterface(CMultiComplete *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D16B0, a2, a3);
}
