/*
 * XREFs of ?QueryInterface@CPublishedItemEnumerator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180363E20
 * Callers:
 *     ?QueryInterface@CPublishedItemEnumerator@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156CD0 (-QueryInterface@CPublishedItemEnumerator@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedItemEnumerator::QueryInterface(
        CPublishedItemEnumerator *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CPublishedItemEnumerator::QueryInterface'::`2'::qit, a2, a3);
}
