/*
 * XREFs of ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180011D70
 * Callers:
 *     <none>
 * Callees:
 *     RegGetFirstShotQISearch @ 0x180011D9C (RegGetFirstShotQISearch.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::v_InternalQueryInterface(
        CAppSuggestedLocationsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(*((_QWORD *)this + 14), this, &off_1805B9050, a2, a3);
}
