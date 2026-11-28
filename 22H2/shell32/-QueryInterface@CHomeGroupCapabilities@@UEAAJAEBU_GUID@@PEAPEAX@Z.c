/*
 * XREFs of ?QueryInterface@CHomeGroupCapabilities@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180363E00
 * Callers:
 *     ?QueryInterface@CHomeGroupCapabilities@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156CB0 (-QueryInterface@CHomeGroupCapabilities@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupCapabilities@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156CC0 (-QueryInterface@CHomeGroupCapabilities@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupCapabilities::QueryInterface(
        CHomeGroupCapabilities *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CHomeGroupCapabilities::QueryInterface'::`2'::qit, a2, a3);
}
