/*
 * XREFs of ?QueryInterface@CAccessible@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805663A0
 * Callers:
 *     ?QueryInterface@CAccessible@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E240 (-QueryInterface@CAccessible@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAccessible@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E250 (-QueryInterface@CAccessible@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAccessible::QueryInterface(CAccessible *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D25B0, a2, a3);
}
