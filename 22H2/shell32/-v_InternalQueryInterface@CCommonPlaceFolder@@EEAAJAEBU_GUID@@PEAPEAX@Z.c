/*
 * XREFs of ?v_InternalQueryInterface@CCommonPlaceFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180318190
 * Callers:
 *     <none>
 * Callees:
 *     RegGetFirstShotQISearch @ 0x180011D9C (RegGetFirstShotQISearch.c)
 */

__int64 __fastcall CCommonPlaceFolder::v_InternalQueryInterface(
        CCommonPlaceFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(
           *((__int64 (__fastcall ****)(_QWORD, const IID *, void **))this + 20),
           this,
           (const QITAB *)&off_1805F7D50,
           a2,
           a3);
}
