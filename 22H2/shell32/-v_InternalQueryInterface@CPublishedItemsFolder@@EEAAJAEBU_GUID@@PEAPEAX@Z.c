/*
 * XREFs of ?v_InternalQueryInterface@CPublishedItemsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180366FF0
 * Callers:
 *     <none>
 * Callees:
 *     RegGetFirstShotQISearch @ 0x180011D9C (RegGetFirstShotQISearch.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_InternalQueryInterface(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(
           *((__int64 (__fastcall ****)(_QWORD, const IID *, void **))this + 25),
           this,
           (const QITAB *)&`CPublishedItemsFolder::v_InternalQueryInterface'::`2'::qit,
           a2,
           a3);
}
